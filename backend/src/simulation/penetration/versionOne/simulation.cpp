// SPDX-License-Identifier: LicenseRef-MopSimulator-Proprietary-2.0
/*
 * Copyright (c) 2026 Omid Teimory. All Rights Reserved.
 *
 * PROPRIETARY SOURCE-AVAILABLE SOFTWARE — NOT OPEN SOURCE.
 * Permission to view, clone, or compile this file is granted strictly on the
 * condition precedent of full compliance with the root ./LICENSE file.
 * Copying snippets, modifying, creating derivative works, redistributing,
 * commercial/SaaS use, and AI/ML training (reserved under EU Directive
 * 2019/790 Art. 4(3) and § 42h(6) Austrian UrhG) are strictly prohibited.
 * Removal or alteration of this notice violates 17 U.S.C. § 1202 and § 90d UrhG.
 */

#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>

// files
#include "penetration/versionOne/environment_physics.hpp"
#include "penetration/versionOne/simulation.hpp"


// ! ********************
// ! Constructor
ImpactSimulator::ImpactSimulator(const Projectile& p,
				 const Target& t,
				 const PhysicsConstants& c)
    : proj(p), target(t), cons(c) {}


// ! ********************
// ! Shock Wave caused by impact -- INTERNAL
// ! ********************
double ImpactSimulator::impactShockwave(double totalMass, double velocityUponImpact) {
	double kineticShock = 0.5 * totalMass * std::pow(velocityUponImpact, 2);
	return kineticShock;
}


// ! ********************
// ! Shock Wave caused by explosion -- INTERNAL
// ! ********************
double ImpactSimulator::explosiveShockwave(double explosiveMass, double explosiveEnergy) {

	// Empirical acoustic impedance coupling for a buried detonation.
	// Even with excellent rock impedance matching, energy is still partitioned
	// into heat, vaporization, cavity expansion, and fracturing.
	// A value of 0.25 is a conservative but physically realistic lower bound.
	double couplingEfficiency = 0.25;


	double explosiveShock = explosiveMass * explosiveEnergy * couplingEfficiency;
	return explosiveShock;
}

// ! ********************
// ! Bomb's Angle -- INTERNAL
// ! ********************
AngleSimulationResult ImpactSimulator::angleSimulation(double altitude,
						       double flightPathAngle,
						       double velocity,
						       double bombTotalMass,
						       double bomber_liftCurveSlope,
						       double bomber_wingArea) {

	// Preserve user-supplied initial velocity (a vertical drop from rest passes velocity = 0.0).
	AtmosphereState atmos = EnvironmentPhysics::standardAtmosphere(altitude / 3.28084, cons);

	double fpa_rad = flightPathAngle * cons.PI / 180.0;

	double trim_deg = EnvironmentPhysics::flightControlTrim(flightPathAngle,
								velocity,
								bombTotalMass,
								bomber_liftCurveSlope,
								bomber_wingArea,
								atmos.density_kgm3,
								cons);

	double trim_rad = trim_deg * cons.PI / 180.0;

	// The bomber trims AFTER the bomb is released to re-establish lift.
	// The bomb inherits the bomber's velocity vector at the moment of release,
	// which is the unmodified fpa_rad. Subtracting trim_rad here would apply
	// the aircraft's aerodynamic correction to the ballistic projectile — physically impossible.
	double current_vx = velocity * std::cos(fpa_rad);
	
	// Enforce downward initial velocity. This resolves conflicting FPA conventions 
	// where both 90 (C++ default) and -90 (aviation standard) represent a vertical dive.
	double current_vy = std::abs(velocity * std::sin(fpa_rad));

	AngleSimulationResult res;
	res.trim_deg = trim_deg;
	res.trim_rad = trim_rad;
	res.fpa_rad_corrected = fpa_rad;
	res.current_vx = current_vx;
	res.current_vy = current_vy;
	return res;
}
// ! ********************
// ! Traveling in air
// ! ********************
void ImpactSimulator::simulateAtmosphericDrop(const ImpactScenario& scenario,
					      const Projectile& proj,
					      SimulationResult& res,
					      double& impact_velocity,
					      double& impact_pitch,
					      double dt,
					      const Aircraft& dropAircraft) {

	// ! Pass data to - for angle simulation.
	AngleSimulationResult angleRes = angleSimulation(scenario.altitude_ft,
							 scenario.flight_path_angle,
							 scenario.velocity,
							 proj.total_mass,
							 dropAircraft.bomber_liftCurveSlope,
							 dropAircraft.bomber_wingArea);


	(void)dt; // Suppress unused parameter warning


	AtmosphereState atmos = EnvironmentPhysics::standardAtmosphere(scenario.altitude_ft / 3.28084, cons);

	double current_altitude = scenario.altitude_ft;
	double current_velocity = scenario.velocity;
	double area = cons.PI * std::pow(proj.diameter / 2.0, 2);
	double CRH = (proj.diameter > 0.0) ? (proj.curvature_noseReduce / proj.diameter) : 3.0;
	double Caliber_Radius_Head = (CRH > 0.0) ? CRH : 3.0;
	double dragCoefficient =
		(8.0 * Caliber_Radius_Head - 1.0) / (24.0 * std::pow(Caliber_Radius_Head, 2));

	double current_vx = angleRes.current_vx;
	double current_vy = angleRes.current_vy;

	if (current_altitude > 0.0) {
		std::cout << "\n--- Simulating Atmospheric Drop from " << current_altitude
			  << " ft ---\n";

		res.mach_number = current_velocity / atmos.speed_of_sound_ms;

		double dt_drop = 0.01;
		double next_print_altitude = current_altitude - 5000.0;
		bool sonic_boom_triggered = false;
		double t_drop = 0.0;
		int drop_frame_counter = 0;

		double y_m = current_altitude / 3.28084;

		auto calc_derivs = [&](double alt_m, double vx, double vy) -> DropDeriv {
			AtmosphereState atm = EnvironmentPhysics::standardAtmosphere(alt_m, cons);
			double v_mag = std::hypot(vx, vy);
			double mach = v_mag / atm.speed_of_sound_ms;
			double cd = EnvironmentPhysics::getMachDependentDrag(
				mach, dragCoefficient, proj, cons);
			double f = 0.5 * atm.density_kgm3 * v_mag * v_mag * cd * area;

			DropDeriv d;
			if (v_mag > 0.0) {
				d.dv_x = -(f / proj.total_mass) * (vx / v_mag);
				d.dv_y = cons.gravity - (f / proj.total_mass) * (vy / v_mag);

				double guidance_pull = 1.5 * cons.gravity;
				double guidance_accel = (vx > 0.0) ? -guidance_pull : guidance_pull;
				if (std::abs(vx) < 5.0) {
					guidance_accel = -vx * 1.5;
				}
				d.dv_x += guidance_accel;
			} else {
				d.dv_x = 0.0;
				d.dv_y = cons.gravity;
			}
			d.dy = -vy;
			return d;
		};

		while (current_altitude > 0.0) {

			DropDeriv k1 = calc_derivs(y_m, current_vx, current_vy);
			DropDeriv k2 = calc_derivs(y_m + 0.5 * dt_drop * k1.dy,
						   current_vx + 0.5 * dt_drop * k1.dv_x,
						   current_vy + 0.5 * dt_drop * k1.dv_y);
			DropDeriv k3 = calc_derivs(y_m + 0.5 * dt_drop * k2.dy,
						   current_vx + 0.5 * dt_drop * k2.dv_x,
						   current_vy + 0.5 * dt_drop * k2.dv_y);
			DropDeriv k4 = calc_derivs(y_m + dt_drop * k3.dy,
						   current_vx + dt_drop * k3.dv_x,
						   current_vy + dt_drop * k3.dv_y);


			double prev_y_m = y_m;
			double prev_vx = current_vx;
			double prev_vy = current_vy;

			current_vx +=
				(dt_drop / 6.0) * (k1.dv_x + 2 * k2.dv_x + 2 * k3.dv_x + k4.dv_x);
			current_vy +=
				(dt_drop / 6.0) * (k1.dv_y + 2 * k2.dv_y + 2 * k3.dv_y + k4.dv_y);
			y_m += (dt_drop / 6.0) * (k1.dy + 2 * k2.dy + 2 * k3.dy + k4.dy);

			current_velocity = std::hypot(current_vx, current_vy);

			if (y_m < 0.0) {
				double fraction = prev_y_m / (prev_y_m - y_m);
				current_vx = prev_vx + fraction * (current_vx - prev_vx);
				current_vy = prev_vy + fraction * (current_vy - prev_vy);
				y_m = 0.0;
				t_drop = t_drop - dt_drop + fraction * dt_drop;
				current_velocity = std::hypot(current_vx, current_vy);
			}

			current_altitude = y_m * 3.28084;
			AtmosphereState current_atm = EnvironmentPhysics::standardAtmosphere(y_m, cons);

			double current_density = current_atm.density_kgm3;

			bool is_sonic_boom_frame = false;
			// Use the velocity and altitude at the *start* of the frame if this is the frame it breaks Mach 1
			if (current_velocity >= current_atm.speed_of_sound_ms &&
			    !sonic_boom_triggered) {
				sonic_boom_triggered = true;
				is_sonic_boom_frame = true;

				// To eliminate the 1-tick lag, we print the state exactly as it was when the threshold was crossed.
				// Since we stepped over it, we interpolate to the exact moment. But for simplicity and zero-lag,
				// if t_drop <= dt_drop, it means it started supersonic.
				double boom_time = (t_drop <= dt_drop) ? 0.0 : t_drop;
				double boom_alt = (t_drop <= dt_drop) ? scenario.altitude_ft
								      : current_altitude;
				res.boom_time = boom_time;
				res.boom_alt = boom_alt;

				std::cout << "  >>> [SONIC BOOM] Mach 1 exceeded at T+ "
					  << std::fixed << std::setprecision(2) << boom_time
					  << "s (Altitude: " << std::setprecision(0) << boom_alt
					  << " ft | Density: " << std::setprecision(3)
					  << current_density << " kg/m^3) <<<\n";
			}

			if (drop_frame_counter++ % 10 == 0 || is_sonic_boom_frame ||
			    current_altitude <= 0.0) {
				TelemetryFrame frame;
				frame.time = t_drop;
				frame.altitude = current_altitude / 3.28084;
				frame.depth = -frame.altitude;
				frame.velocity = current_velocity;
				frame.mach = current_velocity / current_atm.speed_of_sound_ms;
				frame.is_sonic_boom = is_sonic_boom_frame;
				frame.pitch_rad =
					std::atan2(current_vx, std::max(0.001, current_vy));

				frame.current_vx = current_vx;
				frame.current_vy = current_vy;
				frame.drag_coefficient = EnvironmentPhysics::getMachDependentDrag(
					frame.mach, dragCoefficient, proj, cons);
				frame.drag_force = 0.5 * current_atm.density_kgm3 *
						   std::pow(current_velocity, 2) *
						   frame.drag_coefficient * area;

				double guidance_pull_val = 1.5 * cons.gravity;
				double guidance_accel =
					(current_vx > 0.0) ? -guidance_pull_val : guidance_pull_val;
				if (std::abs(current_vx) < 5.0) {
					guidance_accel = -current_vx * 1.5;
				}
				frame.guidance_pull = guidance_accel;

				res.drop_frames.push_back(frame);
			}

			if (current_altitude <= next_print_altitude && current_altitude > 0.0) {
				double cd = EnvironmentPhysics::getMachDependentDrag(
					current_velocity / current_atm.speed_of_sound_ms,
					dragCoefficient,
					proj,
					cons);
				double drag_force = 0.5 * current_atm.density_kgm3 *
						    std::pow(current_velocity, 2) * cd * area;
				double acceleration = cons.gravity - (drag_force / proj.total_mass);
				double g_force = acceleration / cons.gravity;
				std::cout << "  [Drop T+ " << std::fixed << std::setprecision(1)
					  << t_drop << "s] Alt: " << std::setprecision(0)
					  << current_altitude
					  << " ft | Vel: " << std::setprecision(1)
					  << current_velocity
					  << " m/s | Accel: " << std::setprecision(2) << g_force
					  << " G | Density: " << std::setprecision(3)
					  << current_density << " kg/m^3\n";
				next_print_altitude -= 5000.0;
			}
			t_drop += dt_drop;
		}

		std::cout << "  [Impact T+ " << std::fixed << std::setprecision(2) << t_drop
			  << "s] Alt: 0 ft | Impact Velocity: " << std::setprecision(1)
			  << current_velocity << " m/s (Vx: " << current_vx
			  << ", Vy: " << current_vy << ")\n";
		std::cout << "--------------------------------------------------------\n\n";
	}

	impact_velocity = current_velocity;
	impact_pitch = std::atan2(current_vx, std::max(0.001, current_vy));

	res.trim_deg = angleRes.trim_deg;
	res.trim_rad = angleRes.trim_rad;
	res.fpa_rad_corrected = angleRes.fpa_rad_corrected;
	// !
	res.area = area;
	res.impact_velocity = impact_velocity;
	res.impact_pitch = impact_pitch;
	res.aircraft_bomber_totalMass = dropAircraft.bomber_totalMass;
	res.aircraft_bomber_wingArea = dropAircraft.bomber_wingArea;
	res.aircraft_bomber_liftCurveSlope = dropAircraft.bomber_liftCurveSlope;
	res.cons_universalGasConstant = cons.universalGasConstant;
	res.cons_molarMassAir = cons.molarMassAir;
	res.cons_adiabaticIndexAir = cons.adiabaticIndexAir;
	res.cons_earthRadius = cons.earthRadius;
}

// ! ********************
// ! Shock Initiation (Walker-Wasley)
// ! ********************
ShockWaveIgnitionResult ImpactSimulator::shockWaveIgnition(
	double currentVelocity, double impactVelocity, double rhoT, double pShock, double TAU) {

	ShockWaveIgnitionResult shock;

	// Set initial dynamic pressure on impact so it is never 0.00 GPa
	shock.dynamic_pressure = 0.5 * rhoT * std::pow(currentVelocity, 2);

	double shock_transmission_coef = 0.25;
	double transmitted_pressure = pShock * shock_transmission_coef;

	shock.transmitted_pressure = transmitted_pressure;
	shock.shock_pressure_gpa_peak = transmitted_pressure / 1.0e9;
	shock.shock_pulse_duration_us = TAU * 1.0e6;

	double shock_energy = std::pow(transmitted_pressure, 2) * TAU;
	shock.shock_energy = shock_energy;

	shock.velocity = impactVelocity;
	shock.kinetic_energy = 0.5 * proj.total_mass * std::pow(impactVelocity, 2);

	if (proj.explosive_mass > 0.0 && proj.explosive_critical_energy > 0.0) {
		const double ratio = shock_energy / proj.explosive_critical_energy;
		if (ratio >= 1.0) {
			shock.casing_failure = true;
			shock.explosive_charge_survives = false;
			shock.premature_detonation = true;
			shock.shock_damage_prob_percent = 100.0;
			shock.regime = "Shock Initiation (Walker-Wasley)";
			shock.outcome_summary =
				"Premature detonation triggered by Hugoniot impact shock.";
			shock.actual_penetration_depth = 0.0;
		} else {
			// Continuous Weibull-style initiation probability below critical threshold
			shock.shock_damage_prob_percent =
				std::clamp(100.0 * std::pow(std::max(0.0, ratio), 3.0), 0.0, 99.9);
		}
	}

	return shock;
}

PostPenetrationCraterProfilingResult ImpactSimulator::postPenetrationCraterProfiling(
	double currentDepth,
	double maxDynamicPressure,
	bool casingFailure,
	bool erosionOccurred,
	double kineticEnergy) {

	PostPenetrationCraterProfilingResult PPCPR;

	target.pulverizeDepth(currentDepth);
	PPCPR.cumulative_breach_depth = currentDepth;
	PPCPR.actual_penetration_depth = currentDepth;
	PPCPR.rigid_penetration = currentDepth;

	PPCPR.dynamic_pressure = maxDynamicPressure;

	double total_thickness = 0.0;
	double weighted_density_sum = 0.0;

	for (const auto& layer : target.layers) {
		weighted_density_sum += layer.density * layer.thickness;
		total_thickness += layer.thickness;
	}

	double default_density = target.layers.empty() ? 2500.0 : target.layers[0].density;

	double average_density =
		(total_thickness > 0) ? (weighted_density_sum / total_thickness) : default_density;

	PPCPR.hydro_penetration = proj.length * std::sqrt(proj.casing_density / average_density);

	PPCPR.is_kinetic_rod = (proj.explosive_mass == 0.0);

	if (!casingFailure) {
		if (erosionOccurred) {
			PPCPR.regime = "Hypervelocity Erosion (Walker-Anderson)";
			PPCPR.outcome_summary =
				"Projectile eroded hydrodynamically; casing survived intact.";
		} else {
			PPCPR.regime = "Rigid Penetration (Crater+Tunnel)";
		}
	}

	if (PPCPR.is_kinetic_rod) {
		PPCPR.shock_damage_prob_percent = 0.0;
	}

	if (casingFailure) {
		PPCPR.explosive_charge_survives = false;
		PPCPR.premature_detonation = true;
	} else {
		PPCPR.explosive_charge_survives = true;
	}

	PPCPR.explosive_mass = proj.explosive_mass;
	if (PPCPR.is_kinetic_rod) {
		PPCPR.explosion_scale = 1.0;
		PPCPR.crater_wide_radius = std::max(0.5, proj.diameter * 2.0);
	} else {
		PPCPR.explosion_scale = std::max(5.0, std::min(50.0, proj.explosive_mass / 50.0));
		// Hopkinson-Cranz cube-root scaling: R_c = k * W^(1/3)
		PPCPR.crater_wide_radius = std::clamp(
			0.75 * std::cbrt(std::max(1.0, proj.explosive_mass)), 2.0, 25.0);
	}
	PPCPR.crater_narrow_radius = proj.diameter / 2.0;
	PPCPR.camera_shake_magnitude = std::min(1.5, kineticEnergy / 1e9);

	return PPCPR;
}


ThermalMassAblationResult ImpactSimulator::thermalMassAblation(bool erosionActive,
							       double& currentTemperature,
							       double& currentMass,
							       double& currentLength) {
	ThermalMassAblationResult TMA;

	if (!erosionActive) {
		if (currentTemperature > proj.melting_point) {
			double excess_temp = currentTemperature - proj.melting_point;
			double excess_heat = excess_temp * currentMass * proj.specific_heat;

			if (excess_heat > 0 && proj.heat_of_fusion > 0) {
				double mass_loss = excess_heat / proj.heat_of_fusion;
				currentMass -= mass_loss;
				currentTemperature = proj.melting_point;

				if (currentMass < 0.1 * proj.total_mass) {
					TMA.casing_failure = true;
					TMA.regime = "Thermal Destruction";
					TMA.outcome_summary = "Projectile completely ablated.";
					TMA.should_break = true;
				}
			}
		}
	} else {
		currentLength = std::max(0.0, currentLength);
		const double safeInitLen = std::max(0.01, proj.length);
		double effective_linear_density = proj.total_mass / safeInitLen;
		currentMass = effective_linear_density * currentLength;
		TMA.final_rod_length = currentLength;
		TMA.erosion_length_lost = safeInitLen - currentLength;

		if (currentLength < 0.05 * safeInitLen) {
			TMA.casing_failure = true;
			TMA.regime = "Hypervelocity Erosion Burnout";
			TMA.outcome_summary =
				"Projectile fully eroded by hydrodynamic penetration.";
			TMA.should_break = true;
		}
	}

	return TMA;
}

TelemetryFrame ImpactSimulator::buildPenetrationFrame(const FramePackPayload& p) {
	TelemetryFrame frame;
	frame.time = p.t;
	frame.altitude = 0.0;
	frame.depth = p.current_depth;
	frame.velocity = p.current_velocity;
	frame.mach = p.current_velocity / p.groundSpeedOfSound;
	frame.dynamic_pressure = p.dynamic_pressure;
	frame.g_force = std::abs(p.acceleration / cons.gravity);
	frame.heat = std::min(1.0, p.current_temperature / proj.melting_point);
	frame.is_eroding = p.erosion_active;
	frame.dif = p.dynamic_increase_factor;
	frame.remaining_length = p.erosion_active ? p.current_length : proj.length;
	frame.obliquity_deg = p.obliquity_radians * 180.0 / cons.PI;

	frame.current_vx = 0.0;
	frame.current_vy = p.current_velocity;
	frame.Up = p.Up;
	frame.Us = p.Us;
	frame.P_shock = p.P_shock;
	frame.transmitted_pressure = p.transmitted_pressure;
	frame.shock_energy = p.shock_energy;

	frame.asymmetric_force = p.asymmetric_force;
	frame.bending_moment = p.bending_moment;
	frame.max_bending_stress = p.max_bending_stress;

	frame.strain_rate = std::fabs(p.current_velocity) / std::max(0.01, proj.diameter);
	frame.effective_strength = p.baseStrength * p.dynamic_increase_factor;

	double fc_mpa = std::max(0.001, frame.effective_strength / 1.0e6);
	double S = 82.6 * std::pow(fc_mpa, -0.544);
	double CRH_val = (proj.diameter > 0.0) ? (proj.curvature_noseReduce / proj.diameter) : 3.0;
	double dragCoef = (8.0 * ((CRH_val > 0.0) ? CRH_val : 3.0) - 1.0) /
			  (24.0 * std::pow(((CRH_val > 0.0) ? CRH_val : 3.0), 2));
	frame.tunnel_force = (cons.PI * std::pow(proj.diameter / 2.0, 2)) *
			     (S * frame.effective_strength +
			      dragCoef * p.baseDensity * p.current_velocity * p.current_velocity);

	frame.interface_erosion_velocity =
		p.erosion_active ? (p.current_velocity *
				    std::sqrt(p.baseDensity / std::max(1.0, proj.casing_density)))
				 : 0.0;

	frame.heat_rate = (p.current_temperature > proj.melting_point)
				  ? (p.current_temperature - proj.melting_point)
				  : 0.0;
	frame.excess_heat = (p.current_temperature > proj.melting_point)
				    ? ((p.current_temperature - proj.melting_point) *
				       p.current_mass * proj.specific_heat)
				    : 0.0;
	frame.mass_loss = (proj.heat_of_fusion > 0 && frame.excess_heat > 0)
				  ? (frame.excess_heat / proj.heat_of_fusion)
				  : 0.0;
	frame.effective_linear_density =
		p.erosion_active ? (proj.total_mass / proj.length)
				 : (p.current_mass / std::max(0.01, p.current_length));

	return frame;
}

// ! ********************
// ! Penetration in ground
// ! ********************
void ImpactSimulator::simulateGroundPenetration(const ImpactScenario& scenario,
						SimulationResult& res,
						double impact_velocity,
						double impact_pitch,
						double dt) {


	double target_obliquity_radians = scenario.obliquity_angle * cons.PI / 180.0;
	double obliquity_radians = target_obliquity_radians + impact_pitch;
	double angleOfAttack_radians = scenario.angle_of_attack * cons.PI / 180.0;

	double current_velocity = impact_velocity;
	double current_depth = 0.0;
	double current_mass = proj.total_mass;
	double current_temperature = 300.0;
	double current_length = proj.length;
	double area = cons.PI * std::pow(proj.diameter / 2.0, 2);

	double max_dynamic_pressure = 0.0;
	bool erosion_active = false;
	const double safeCasingDensity = proj.casing_density > 0.0 ? proj.casing_density : 7850.0;
	const double safeElasticMod = proj.elastic_modulus > 0.0 ? proj.elastic_modulus : 200.0e9;
	const double safeSpecificHeat = proj.specific_heat > 0.0 ? proj.specific_heat : 460.0;
	const double safeInitLength = std::max(0.01, proj.length);
	double bar_wave_speed = std::sqrt(safeElasticMod / safeCasingDensity);
	res.bar_wave_speed = bar_wave_speed;

	double initial_shaft_depth = 0.0;
	for (const auto& layer : target.layers) {
		if (layer.pulverized_depth > 0) {
			initial_shaft_depth += std::min(layer.thickness, layer.pulverized_depth);
		}
	}
	res.previous_strike_depth = initial_shaft_depth;
	if (initial_shaft_depth > 0) {
		current_depth = initial_shaft_depth;
		std::cout
			<< "  [SEQUENTIAL SALVO STRIKE] Entering pre-existing breached shaft depth: "
			<< initial_shaft_depth << " m\n";
	}

	std::vector<double> layer_bottom_depths_local;
	double fullDepth = 0.0;
	for (const auto& layer : target.layers) {
		fullDepth += layer.thickness;
		layer_bottom_depths_local.push_back(fullDepth);
	}
	res.layer_bottom_depths = layer_bottom_depths_local;

	size_t current_layer_idx = 0;
	while (current_layer_idx < layer_bottom_depths_local.size() &&
	       current_depth >= layer_bottom_depths_local[current_layer_idx]) {
		current_layer_idx++;
	}
	size_t last_layer_idx = current_layer_idx;
	double next_print_depth = std::floor(current_depth) + 1.0;
	int pen_frame_counter = 0;

	if (current_layer_idx < target.layers.size()) {
		std::cout << "--- Ground Penetration Commenced ---\n";
		std::cout << "  [LAYER BREACH] Entering layer: "
			  << target.layers[current_layer_idx].material_name << "\n";
	}

	double critical_angle_threshold = 65.0 * cons.PI / 180.0;
	if (current_velocity < 200.0) {
		critical_angle_threshold = 50.0 * cons.PI / 180.0;
	}
	res.critical_angle_threshold = critical_angle_threshold;

	if (std::abs(obliquity_radians + angleOfAttack_radians) >= critical_angle_threshold) {
		res.casing_failure = true;
		res.regime = "Ricochet";
		res.outcome_summary = "Projectile deflected off target surface.";
		res.actual_penetration_depth = 0.0;
		return;
	}



	const double groundSpeedOfSound = EnvironmentPhysics::standardAtmosphere(0.0, cons).speed_of_sound_ms;
	res.mach_number = current_velocity / groundSpeedOfSound;

	// Exact 1D Rankine-Hugoniot impedance matching between projectile and target surface layer:
	//   rho_p * (c0_p + s_p * (v - Up)) * (v - Up) = rho_t * (c0_t + s_t * Up) * Up
	double rho_t = target.layers.empty() ? 2500.0 : std::max(1.0, target.layers[0].density);
	double rho_p = safeCasingDensity;
	double c0_p = proj.hugoniot_c0 > 0.0 ? proj.hugoniot_c0 : 4570.0;
	double s_p = proj.hugoniot_s > 0.0 ? proj.hugoniot_s : 1.49;
	double c0_t = (!target.layers.empty() && target.layers[0].hugoniot_c0 > 0.0)
			      ? target.layers[0].hugoniot_c0
			      : 3200.0;
	double s_t = (!target.layers.empty() && target.layers[0].hugoniot_s > 0.0)
			     ? target.layers[0].hugoniot_s
			     : 1.9;

	double rhA = rho_t * s_t - rho_p * s_p;
	double rhB = rho_t * c0_t + rho_p * c0_p + 2.0 * rho_p * s_p * current_velocity;
	double rhC = -rho_p * (c0_p * current_velocity + s_p * current_velocity * current_velocity);
	double Up = 0.0;
	if (std::fabs(rhA) < 1.0e-9) {
		Up = (std::fabs(rhB) > 1.0e-9) ? std::clamp(-rhC / rhB, 0.0, current_velocity) : 0.0;
	} else {
		double disc = std::max(0.0, rhB * rhB - 4.0 * rhA * rhC);
		double r1 = (-rhB + std::sqrt(disc)) / (2.0 * rhA);
		double r2 = (-rhB - std::sqrt(disc)) / (2.0 * rhA);
		if (r1 >= 0.0 && r1 <= current_velocity) {
			Up = r1;
		} else if (r2 >= 0.0 && r2 <= current_velocity) {
			Up = r2;
		} else {
			Up = current_velocity / (1.0 + std::sqrt(rho_t / rho_p));
		}
	}
	double Us = c0_t + s_t * Up;
	double P_shock = rho_t * Us * Up;
	double wall_thick = proj.casing_wall_thickness > 0.0 ? proj.casing_wall_thickness : 0.05;
	double tau = (2.0 * wall_thick) / c0_p;

	ShockWaveIgnitionResult walkerWasley =
		shockWaveIgnition(current_velocity, impact_velocity, rho_t, P_shock, tau);

	max_dynamic_pressure = walkerWasley.dynamic_pressure;
	res.dynamic_pressure = max_dynamic_pressure;
	res.shock_pressure_gpa_peak = walkerWasley.shock_pressure_gpa_peak;
	res.shock_pulse_duration_us = walkerWasley.shock_pulse_duration_us;
	res.velocity = walkerWasley.velocity;
	res.kinetic_energy = walkerWasley.kinetic_energy;
	res.shock_damage_prob_percent = walkerWasley.shock_damage_prob_percent;

	double transmitted_pressure = walkerWasley.transmitted_pressure;
	double shock_energy = walkerWasley.shock_energy;

	if (walkerWasley.premature_detonation) {
		res.casing_failure = walkerWasley.casing_failure;
		res.explosive_charge_survives = walkerWasley.explosive_charge_survives;
		res.premature_detonation = walkerWasley.premature_detonation;
		res.shock_damage_prob_percent = walkerWasley.shock_damage_prob_percent;
		res.regime = walkerWasley.regime;
		res.outcome_summary = walkerWasley.outcome_summary;
		res.actual_penetration_depth = walkerWasley.actual_penetration_depth;
		return;
	}


	double t = 0.0;
	bool target_perforated = false;
	double last_acceleration = 0.0;
	double last_dynamic_pressure = max_dynamic_pressure;
	double last_asymmetric_force = 0.0;
	double last_bending_moment = 0.0;
	double last_max_bending_stress = 0.0;
	double last_base_strength = 35.0e6;
	double last_base_density = rho_t;

	struct PenDeriv {
		double dv = 0.0;
		double dz = 0.0;
		double dtheta = 0.0;
		double dT = 0.0;
		double dL = 0.0;
	};

	while (current_velocity > 0.0 && !res.casing_failure && current_depth < fullDepth) {
		while (current_layer_idx < layer_bottom_depths_local.size() &&
		       current_depth >= layer_bottom_depths_local[current_layer_idx]) {
			current_layer_idx++;
		}

		if (current_layer_idx >= target.layers.size()) {
			target_perforated = true;
			res.regime = "Target Perforated";
			res.outcome_summary = "Projectile completely pierced all target layers.";
			break;
		}

		if (current_layer_idx != last_layer_idx) {
			last_layer_idx = current_layer_idx;
			std::cout << "  [LAYER BREACH] Pierced into layer: "
				  << target.layers[current_layer_idx].material_name << "\n";
		}

		const auto& layer = target.layers[current_layer_idx];
		double layerEntryDepth = (current_layer_idx == 0)
						 ? 0.0
						 : layer_bottom_depths_local[current_layer_idx - 1];

		double squaredVelocity = current_velocity * current_velocity;
		double baseStrength = layer.compressive_strength +
				      (layer.rebar_yield_strength * layer.rebar_volume_fraction);
		double baseDensity = layer.density;

		if ((current_depth - layerEntryDepth) < layer.pulverized_depth) {
			baseStrength = 5.0e6;
			baseDensity = layer.density * 0.7;
		}

		double dynamic_pressure = 0.5 * baseDensity * squaredVelocity;
		if (dynamic_pressure > max_dynamic_pressure) {
			max_dynamic_pressure = dynamic_pressure;
		}

		if (!erosion_active && proj.yield_strength > 0.0 &&
		    dynamic_pressure >= proj.yield_strength) {
			erosion_active = true;
			res.erosion_occurred = true;
			std::cout
				<< "  [WAPM EROSION ONSET] Hydrodynamic pressure exceeded casing yield at Depth: "
				<< current_depth << " m | Velocity: " << current_velocity
				<< " m/s\n";
		}

		double asymmetric_force = 0.0;
		double bending_moment = 0.0;
		double max_bending_stress = 0.0;
		if (std::abs(obliquity_radians) > 0.0 || std::abs(angleOfAttack_radians) > 0.0) {
			double depth_ratio = std::clamp(
				current_depth / (2.0 * std::max(0.01, proj.diameter)), 0.0, 1.0);
			double active_obliquity = obliquity_radians * (1.0 - depth_ratio);
			asymmetric_force = (0.5 * baseDensity * squaredVelocity * area) *
					   std::sin(active_obliquity + angleOfAttack_radians);
			bending_moment = std::abs(asymmetric_force) * (proj.length / 2.0);

			if (proj.area_moment_inertia > 0) {
				max_bending_stress = (bending_moment * (proj.diameter / 2.0)) /
						     proj.area_moment_inertia;
			}

			if (proj.yield_strength > 0.0 && max_bending_stress > proj.yield_strength) {
				res.casing_failure = true;
				res.regime = "Structural Failure (J-Hook/Snap)";
				res.outcome_summary =
					"Bending moments exceeded casing yield strength.";
				break;
			}
		}

		auto derivative =
			[&](double v, double z, double theta, double T, double L, double m)
			-> PenDeriv {
			PenDeriv d;
			double vSq = v * v;
			double strain_rate = std::fabs(v) / std::max(0.01, proj.diameter);
			double dif = EnvironmentPhysics::computeDIF(strain_rate, baseStrength);
			double effective_strength = baseStrength * dif;

			// Thermal softening (Johnson-Cook inspired):
			// As the casing heats toward its melting point, yield strength drops.
			// Factor goes from 1.0 (cold) to 0.0 (at melting point).
			double melt = std::max(1.0, proj.melting_point);
			double T_ratio = std::clamp(T / melt, 0.0, 1.0);
			double thermal_softening = 1.0 - (T_ratio * T_ratio);
			double softened_yield = proj.yield_strength * thermal_softening;

			double lateral_force = 0.0;
			if (std::abs(theta) > 0.0 || std::abs(angleOfAttack_radians) > 0.0) {
				double depth_ratio = std::clamp(
					z / (2.0 * std::max(0.01, proj.diameter)), 0.0, 1.0);
				double active_theta = theta * (1.0 - depth_ratio);
				lateral_force = (0.5 * baseDensity * vSq * area) *
						std::sin(active_theta + angleOfAttack_radians);
			}
			double safeMass = std::max(0.001, m);
			double gravity_component = cons.gravity * std::cos(theta);

			if (!erosion_active) {
				double fc_mpa = std::max(0.001, effective_strength / 1.0e6);
				double S = 82.6 * std::pow(fc_mpa, -0.544);

				double CRH_val =
					(proj.diameter > 0.0)
						? (proj.curvature_noseReduce / proj.diameter)
						: 3.0;
				double dragCoef =
					(8.0 * ((CRH_val > 0.0) ? CRH_val : 3.0) - 1.0) /
					(24.0 * std::pow(((CRH_val > 0.0) ? CRH_val : 3.0), 2));

				double tunnelForce = area * (S * effective_strength +
							     dragCoef * baseDensity * vSq);
				double craterDepthLimit = 2.0 * proj.diameter;
				double axialForce =
					(craterDepthLimit > 0.0 && z < craterDepthLimit)
						? tunnelForce *
							  std::clamp(z / craterDepthLimit,
								     0.0,
								     1.0)
						: tunnelForce;

				d.dv = gravity_component - (axialForce / safeMass);
				d.dz = v * std::cos(theta);
				d.dL = 0.0;

				double heat_rate =
					(axialForce * cons.frictionFactor) * std::fabs(v);
				d.dT = heat_rate / (safeMass * safeSpecificHeat);
			} else {
				double u = EnvironmentPhysics::solveInterfaceVelocity(
					v,
					safeCasingDensity,
					baseDensity,
					softened_yield,
					effective_strength);
				double Le = std::max(0.01, L);
				d.dv = -(softened_yield / (safeCasingDensity * Le)) *
					       (1.0 + (v - u) / bar_wave_speed) +
				       gravity_component;
				d.dz = u * std::cos(theta);
				d.dL = -(v - u);

				double erosion_heat_rate = 0.5 * baseDensity * (v - u) * (v - u) *
							   area * std::fabs(v - u);
				double heat_partition_fraction =
					0.05; // 5% of energy conducts into the rod
				d.dT = (erosion_heat_rate * heat_partition_fraction) /
				       (safeMass * safeSpecificHeat);
			}

			if (v > 0.1) {
				d.dtheta = (lateral_force / safeMass) / v;
			}

			return d;
		};

		auto get_mass = [&](double L_eval) {
			return erosion_active
				       ? (proj.total_mass / safeInitLength) * std::max(0.0, L_eval)
				       : current_mass;
		};

		PenDeriv k1 = derivative(current_velocity,
					 current_depth,
					 obliquity_radians,
					 current_temperature,
					 current_length,
					 get_mass(current_length));
		PenDeriv k2 = derivative(current_velocity + 0.5 * dt * k1.dv,
					 current_depth + 0.5 * dt * k1.dz,
					 obliquity_radians + 0.5 * dt * k1.dtheta,
					 current_temperature + 0.5 * dt * k1.dT,
					 current_length + 0.5 * dt * k1.dL,
					 get_mass(current_length + 0.5 * dt * k1.dL));
		PenDeriv k3 = derivative(current_velocity + 0.5 * dt * k2.dv,
					 current_depth + 0.5 * dt * k2.dz,
					 obliquity_radians + 0.5 * dt * k2.dtheta,
					 current_temperature + 0.5 * dt * k2.dT,
					 current_length + 0.5 * dt * k2.dL,
					 get_mass(current_length + 0.5 * dt * k2.dL));
		PenDeriv k4 = derivative(current_velocity + dt * k3.dv,
					 current_depth + dt * k3.dz,
					 obliquity_radians + dt * k3.dtheta,
					 current_temperature + dt * k3.dT,
					 current_length + dt * k3.dL,
					 get_mass(current_length + dt * k3.dL));

		double acceleration = k1.dv;
		last_acceleration = acceleration;
		last_dynamic_pressure = dynamic_pressure;
		last_asymmetric_force = asymmetric_force;
		last_bending_moment = bending_moment;
		last_max_bending_stress = max_bending_stress;
		last_base_strength = baseStrength;
		last_base_density = baseDensity;

		current_velocity += (dt / 6.0) * (k1.dv + 2 * k2.dv + 2 * k3.dv + k4.dv);
		current_depth += (dt / 6.0) * (k1.dz + 2 * k2.dz + 2 * k3.dz + k4.dz);
		obliquity_radians +=
			(dt / 6.0) * (k1.dtheta + 2 * k2.dtheta + 2 * k3.dtheta + k4.dtheta);
		current_temperature += (dt / 6.0) * (k1.dT + 2 * k2.dT + 2 * k3.dT + k4.dT);
		current_length += (dt / 6.0) * (k1.dL + 2 * k2.dL + 2 * k3.dL + k4.dL);

		// Compute accepted-state DIF outside RK4 trial stages
		const double acceptedStrainRate =
			std::fabs(current_velocity) / std::max(0.01, proj.diameter);
		res.dynamic_increase_factor =
			EnvironmentPhysics::computeDIF(acceptedStrainRate, baseStrength);

		// !
		// !
		// !

		ThermalMassAblationResult TMAR = thermalMassAblation(
			erosion_active, current_temperature, current_mass, current_length);

		if (TMAR.casing_failure) {
			res.casing_failure = TMAR.casing_failure;
			res.regime = TMAR.regime;
			res.outcome_summary = TMAR.outcome_summary;
		}
		if (erosion_active) {
			res.final_rod_length = TMAR.final_rod_length;
			res.erosion_length_lost = TMAR.erosion_length_lost;
		}

		if (TMAR.should_break) {
			break;
		}

		// !
		// !
		// !

		if (current_depth >= next_print_depth) {
			double g_force = acceleration / cons.gravity;
			std::cout << "  [Penetration T+ " << std::fixed << std::setprecision(2)
				  << (t * 1000.0) << " ms] Depth: " << std::setprecision(1)
				  << current_depth << " m | Vel: " << std::setprecision(1)
				  << current_velocity << " m/s | Decel: " << std::setprecision(0)
				  << g_force << " G | Temp: " << current_temperature
				  << " K | Layer: " << layer.material_name
				  << (erosion_active ? " | [ERODING]" : "") << "\n";
			next_print_depth += 1.0;
		}

		if (pen_frame_counter++ % 20 == 0) {
			FramePackPayload payload = {t,
						    current_depth,
						    current_velocity,
						    groundSpeedOfSound,
						    dynamic_pressure,
						    acceleration,
						    current_temperature,
						    erosion_active,
						    res.dynamic_increase_factor,
						    current_length,
						    obliquity_radians,
						    Up,
						    Us,
						    P_shock,
						    transmitted_pressure,
						    shock_energy,
						    asymmetric_force,
						    bending_moment,
						    max_bending_stress,
						    baseStrength,
						    baseDensity,
						    current_mass};
			TelemetryFrame frame = buildPenetrationFrame(payload);

			res.penetration_frames.push_back(frame);
		}

		t += dt;

		if (t > 10.0)
			break;
	}

	// Always append final terminal penetration frame so pen_frames.back().y == actual_penetration_depth
	if (res.penetration_frames.empty() ||
	    std::fabs(res.penetration_frames.back().depth - current_depth) > 1.0e-6) {
		FramePackPayload finalPayload = {t,
						 current_depth,
						 std::max(0.0, current_velocity),
						 groundSpeedOfSound,
						 last_dynamic_pressure,
						 last_acceleration,
						 current_temperature,
						 erosion_active,
						 res.dynamic_increase_factor,
						 current_length,
						 obliquity_radians,
						 Up,
						 Us,
						 P_shock,
						 transmitted_pressure,
						 shock_energy,
						 last_asymmetric_force,
						 last_bending_moment,
						 last_max_bending_stress,
						 last_base_strength,
						 last_base_density,
						 current_mass};
		res.penetration_frames.push_back(buildPenetrationFrame(finalPayload));
	}

	if (current_depth >= fullDepth && !res.casing_failure) {
		target_perforated = true;
		res.regime = "Target Perforated";
		res.outcome_summary = "Projectile completely pierced all target layers.";
	}

	if (current_velocity <= 0.0) {
		std::string final_layer = current_layer_idx < target.layers.size()
						  ? target.layers[current_layer_idx].material_name
						  : "Unknown";
		std::cout << "  [FULL STOP at T+ " << std::fixed << std::setprecision(2)
			  << (t * 1000.0)
			  << " ms] Projectile came to rest at Depth: " << std::setprecision(2)
			  << current_depth << " m inside layer: " << final_layer << "\n";
	}
	std::cout << "------------------------------------\n\n";

	PostPenetrationCraterProfilingResult PPCP =
		postPenetrationCraterProfiling(current_depth,
					       max_dynamic_pressure,
					       res.casing_failure,
					       res.erosion_occurred,
					       res.kinetic_energy);

	res.cumulative_breach_depth = PPCP.cumulative_breach_depth;
	res.actual_penetration_depth = PPCP.actual_penetration_depth;
	res.rigid_penetration = PPCP.rigid_penetration;
	res.dynamic_pressure = PPCP.dynamic_pressure;
	res.hydro_penetration = PPCP.hydro_penetration;
	res.is_kinetic_rod = PPCP.is_kinetic_rod;
	if (!target_perforated && !PPCP.regime.empty()) {
		res.regime = PPCP.regime;
	}
	if (!target_perforated && !PPCP.outcome_summary.empty()) {
		res.outcome_summary = PPCP.outcome_summary;
	}
	if (PPCP.is_kinetic_rod) {
		res.shock_damage_prob_percent = 0.0;
	}
	res.explosive_charge_survives = PPCP.explosive_charge_survives;
	res.premature_detonation = PPCP.premature_detonation;
	res.explosive_mass = PPCP.explosive_mass;
	res.explosion_scale = PPCP.explosion_scale;
	res.crater_wide_radius = PPCP.crater_wide_radius;
	res.crater_narrow_radius = PPCP.crater_narrow_radius;
	res.camera_shake_magnitude = PPCP.camera_shake_magnitude;
	// !
	// !

	constexpr double desiredWallClockSeconds = 6.0;
	double totalPenSimTime =
		res.penetration_frames.empty() ? dt : res.penetration_frames.back().time;
	res.time_scale_pen =
		(totalPenSimTime > 1.0e-9)
			? std::clamp(desiredWallClockSeconds / totalPenSimTime, 0.01, 5000.0)
			: 0.02;

	res.x_acceleration = 0.0;
	res.y_acceleration = 0.0;
}
// ! ********************
// ! End Result
// ! ********************
SimulationResult ImpactSimulator::simulate(const ImpactScenario& scenario, const Aircraft& dropAircraft, const AtmosphereState& atmos) {

	(void)atmos; // Suppress unused parameter warning

	SimulationResult res;
	res.scenario_name = scenario.name;
	res.altitude_ft = scenario.altitude_ft;
	res.bombers_horizontal_velocity = scenario.bombers_horizontal_velocity;
	res.velocity = scenario.velocity;
	res.flight_path_angle = scenario.flight_path_angle;
	res.obliquity_angle = scenario.obliquity_angle;
	res.angle_of_attack = scenario.angle_of_attack;

	res.mach_number = 0.0;
	res.casing_failure = false;
	res.premature_detonation = false;
	res.explosive_charge_survives = true;
	res.shock_damage_prob_percent = 0.0;
	res.regime = "Rigid Penetration (Crater+Tunnel)";
	res.outcome_summary = "Intact";

	double impact_velocity = 0.0;
	double impact_pitch = 0.0;

	double dt = 1e-5;

	simulateAtmosphericDrop(scenario, proj, res, impact_velocity, impact_pitch, dt, dropAircraft);

	simulateGroundPenetration(scenario, res, impact_velocity, impact_pitch, dt);
	res.target_layers = target.layers;

	res.kinetic_shock_joules = impactShockwave(proj.total_mass, impact_velocity);
	res.total_explosive_yield =
		explosiveShockwave(proj.explosive_mass, proj.explosive_energy_j_per_kg);

	return res;
}
