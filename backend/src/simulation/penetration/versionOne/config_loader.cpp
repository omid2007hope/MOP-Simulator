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

#include <fstream>
#include <iostream>
#include <sstream>

// files
#include "nlohmann/json.hpp"
#include "penetration/versionOne/config_loader.hpp"
// ! Parse JSON input specifically for the AI/automation pipeline
using json = nlohmann::json;

SimulationConfig ConfigLoader::loadSimulationConfig(const std::string& filepath) {
	SimulationConfig simConfig;
	std::ifstream ifs(filepath);
	if (!ifs.is_open()) {
		throw std::runtime_error("Failed to open config file: " + filepath);
	}
	json config;
	ifs >> config;

	int simChoice = config.value("/Simulation/choice"_json_pointer, 1);
	simConfig.choice = simChoice;

	if (simChoice == 1) {
		auto p = config.contains("Projectile") ? config["Projectile"] : json::object();
		simConfig.munition.name = p.value("name", "AI Custom Projectile");
		simConfig.munition.length = std::max(0.05, p.value("length", 6.2));
		simConfig.munition.diameter = std::max(0.01, p.value("diameter", 0.8));
		simConfig.munition.curvature_noseReduce =
			std::max(0.0, p.value("curvature_noseReduce", 1.2));
		simConfig.munition.total_mass = std::max(0.1, p.value("total_mass", 14000.0));
		simConfig.munition.explosive_mass = std::clamp(
			p.value("explosive_mass", 2500.0), 0.0, simConfig.munition.total_mass);
		simConfig.munition.explosive_energy_j_per_kg =
			std::max(0.0, p.value("explosive_energy_j_per_kg", 5e6));
		simConfig.munition.casing_density =
			std::max(100.0, p.value("casing_density", 7850.0));
		simConfig.munition.yield_strength =
			std::max(0.0, p.value("yield_strength", 1.5e9));
		simConfig.munition.area_moment_inertia =
			std::max(0.0, p.value("area_moment_inertia", 0.02));
		simConfig.munition.elastic_modulus =
			std::max(1.0e6, p.value("elastic_modulus", 200e9));
		simConfig.munition.casing_wall_thickness =
			std::max(0.001, p.value("casing_wall_thickness", 0.05));
		simConfig.munition.hugoniot_c0 = std::max(100.0, p.value("hugoniot_c0", 4570.0));
		simConfig.munition.hugoniot_s = std::max(0.1, p.value("hugoniot_s", 1.49));
		double ec = std::max(0.0, p.value("explosive_critical_energy", 3.0e15));
		if (ec > 0.0 && ec < 1e10) {
			ec *= 1e15;
		}
		simConfig.munition.explosive_critical_energy = ec;
		simConfig.munition.specific_heat = std::max(10.0, p.value("specific_heat", 460.0));
		simConfig.munition.melting_point = std::max(300.0, p.value("melting_point", 1800.0));
		simConfig.munition.heat_of_fusion =
			std::max(0.0, p.value("heat_of_fusion", 272000.0));

		simConfig.object.name = config.contains("Target") ? config["Target"].value("name", "AI Custom Target") : "AI Custom Target";
		simConfig.object.layers.clear();
		if (config.contains("Target") && config["Target"].contains("layers") && config["Target"]["layers"].is_array() && !config["Target"]["layers"].empty()) {
			for (const auto& t : config["Target"]["layers"]) {
				TargetLayer customLayer;
				customLayer.material_name = t.value("material_name", "AI Custom Layer");
				customLayer.thickness = std::max(0.05, t.value("thickness", 60.0));
				customLayer.rebar_volume_fraction =
					std::clamp(t.value("rebar_volume_fraction", 0.02), 0.0, 1.0);
				customLayer.rebar_yield_strength =
					std::max(0.0, t.value("rebar_yield_strength", 400e6));
				customLayer.density = std::max(100.0, t.value("density", 2400.0));
				customLayer.compressive_strength =
					std::max(1.0e5, t.value("compressive_strength", 70e6));
				customLayer.hugoniot_c0 = std::max(100.0, t.value("hugoniot_c0", 3200.0));
				customLayer.hugoniot_s = std::max(0.1, t.value("hugoniot_s", 1.9));
				customLayer.specific_heat =
					std::max(10.0, t.value("specific_heat", 880.0));
				customLayer.melting_point =
					std::max(300.0, t.value("melting_point", 1500.0));
				customLayer.heat_of_fusion =
					std::max(0.0, t.value("heat_of_fusion", 400000.0));
				simConfig.object.layers.push_back(customLayer);
			}
		} else {
			TargetLayer customLayer;
			customLayer.material_name = "AI Custom Layer (Fallback)";
			customLayer.thickness = 60.0;
			customLayer.rebar_volume_fraction = 0.02;
			customLayer.rebar_yield_strength = 400e6;
			customLayer.density = 2400.0;
			customLayer.compressive_strength = 70e6;
			customLayer.hugoniot_c0 = 3200.0;
			customLayer.hugoniot_s = 1.9;
			customLayer.specific_heat = 880.0;
			customLayer.melting_point = 1500.0;
			customLayer.heat_of_fusion = 400000.0;
			simConfig.object.layers.push_back(customLayer);
		}

		if (config.contains("Aircraft")) {
			auto a = config["Aircraft"];
			simConfig.bomber.name = a.value("name", "AI Custom Bomber");
			simConfig.bomber.bomber_totalMass = a.value("bomber_totalMass", 160000.0);
			simConfig.bomber.bomber_wingArea = a.value("bomber_wingArea", 478.0);
			simConfig.bomber.bomber_liftCurveSlope = a.value("bomber_liftCurveSlope", 4.5);
		} else {
			simConfig.bomber.name = "Unknown Aircraft";
			simConfig.bomber.bomber_totalMass = 0.0;
			simConfig.bomber.bomber_wingArea = 0.0;
			simConfig.bomber.bomber_liftCurveSlope = 0.0;
		}

		if (config.contains("AtmosphereState")) {
			auto env = config["AtmosphereState"];
			simConfig.atmos.temperature_K = env.value("temperature_K", 288.15);
			simConfig.atmos.pressure_Pa = env.value("pressure_Pa", 101325.0);
			simConfig.atmos.density_kgm3 = env.value("density_kgm3", 1.225);
			simConfig.atmos.speed_of_sound_ms = env.value("speed_of_sound_ms", 340.3);
		} else {
			simConfig.atmos.temperature_K = 288.15;
			simConfig.atmos.pressure_Pa = 101325.0;
			simConfig.atmos.density_kgm3 = 1.225;
			simConfig.atmos.speed_of_sound_ms = 340.3;
		}

		if (config.contains("Scenarios") && config["Scenarios"].is_array()) {
			for (const auto& s : config["Scenarios"]) {
				double alt = s.value("altitude_ft", 40000.0);
				double vel = s.value("bombers_horizontal_velocity", 0.0);
				double bomb_vel = s.value("velocity", vel);
				double fpa = s.value("flight_path_angle", 90.0);
				double obliq = s.value("obliquity_angle", 0.0);
				double aoa = s.value("angle_of_attack", 0.0);
				std::string name = s.value("name", "AI Custom Test");
				simConfig.scenarios.push_back({name, alt, vel, bomb_vel, fpa, obliq, aoa});
			}
		} else {
			auto s = config.contains("Scenario") ? config["Scenario"] : json::object();
			double alt = s.value("altitude_ft", 40000.0);
			double vel = s.value("bombers_horizontal_velocity", 0.0);
			double bomb_vel = s.value("velocity", vel);
			double fpa = s.value("flight_path_angle", 90.0);
			double obliq = s.value("obliquity_angle", 0.0);
			double aoa = s.value("angle_of_attack", 0.0);

			int numBombs = config.value("/Simulation/numBombs"_json_pointer, 1);
			for (int i = 0; i < numBombs; ++i) {
				std::stringstream name_ss;
				if (numBombs == 1)
					name_ss << s.value("name", "AI Custom Test");
				else if (i == 0)
					name_ss << "Bomb #1 (Shaft Breaker)";
				else
					name_ss << "Bomb #" << (i + 1) << " (Shaft Direct Strike)";
				simConfig.scenarios.push_back({name_ss.str(), alt, vel, bomb_vel, fpa, obliq, aoa});
			}
		}
	} else {
		throw std::runtime_error("simChoice > 1 relies on internal hardcoded data which has been removed. Use simChoice = 1 with a full JSON configuration payload.");
	}

	return simConfig;
}
