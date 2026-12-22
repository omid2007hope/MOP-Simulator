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
#include <cctype>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <limits>
#include <nlohmann/json.hpp>
#include <sstream>
#include <string>
#include <type_traits>
#include <vector>


using json = nlohmann::json;

// files
#include "penetration/versionOne/config_loader.hpp"
#include "penetration/versionOne/simulation.hpp"
#include "penetration/versionOne/telemetry_exporter.hpp"

// ! Clears input stream errors and flushes invalid buffer characters
void safeCin() {
	if (!std::cin) {
		std::cin.clear();
	}
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

template <typename T>
T getValidInput(const std::string& prompt, T defaultValue, bool allowZero = false) {
	std::string input;
	T data;

	while (true) {
		std::cout << prompt;

		if (!std::getline(std::cin, input)) {
			std::cin.clear();
			std::cerr << "\n[!] Input stream closed. Exiting.\n";
			std::exit(1);
		}

		const auto first = input.find_first_not_of(" \t\r\n");
		if (first == std::string::npos) {
			std::cout << "  -> Default applied: " << defaultValue << "\n";
			return defaultValue;
		}

		if constexpr (std::is_same_v<T, std::string>) {
			const auto last = input.find_last_not_of(" \t\r\n");
			return input.substr(first, last - first + 1);
		} else {
			std::istringstream iss(input);
			char extra;

			if ((iss >> data) && !(iss >> extra)) {
				if constexpr (std::is_arithmetic_v<T>) {
					// Numeric types: enforce positive-only or allow zero constraint
					if (data > 0 || (allowZero && data == 0)) {
						return data;
					}
				} else {
					return data;
				}
			}

			std::cout << "Invalid input! Please enter a valid value (or press Enter for default: "
				  << defaultValue << ").\n";
		}
	}
}

// ! Main application entry point for launching impact physics simulations
int main(int argc, char* argv[]) {
	std::string basePath = ".";
	bool jsonMode = false;
	std::string jsonFile = "";

	// Parse command line arguments for JSON Config Mode
	for (int i = 1; i < argc; ++i) {
		if (std::string(argv[i]) == "--json-input" && i + 1 < argc) {
			jsonMode = true;
			jsonFile = argv[i + 1];
		}
	}

	if (argc > 0) {
		std::error_code ec;
		std::filesystem::path current =
			std::filesystem::absolute(argv[0], ec).parent_path();
		while (!current.empty() && current != current.root_path()) {
			if (std::filesystem::exists(current / "src", ec)) {
				basePath = current.string();
				break;
			}
			current = current.parent_path();
		}
	}

	Target object;
	Projectile munition;
	std::vector<ImpactScenario> scenarios;
	PhysicsConstants cons;
	std::vector<SimulationResult> results;

	// ==========================================
	// JSON CONFIG MODE (Automation Pipeline)
	// ==========================================
	if (jsonMode == true) {
		try {
			SimulationConfig simConfig = ConfigLoader::loadSimulationConfig(jsonFile);

			scenarios = simConfig.scenarios;
			munition = simConfig.munition;
			object = simConfig.object;
			Aircraft aircraft = simConfig.bomber;
			AtmosphereState atmos = simConfig.atmos;

			for (const auto& sc : scenarios) {
				ImpactSimulator simulator(munition, object, cons);

				results.push_back(
					//  calculation and simulation
					simulator.simulate(sc, aircraft, atmos));
				// Update object(target in fact) after each scenario simulation result
				object = simulator.getTarget();
			}

			TelemetryExporter::printReport(results, munition, object);
			TelemetryExporter::generateHtml3DVisualizer(
				results, munition, object, basePath);

		} catch (const std::exception& e) {
			std::cerr << "Failed to parse simulation config: " << e.what() << std::endl;
			return 1;
		}
	}

	// ==========================================
	// INTERACTIVE MODE
	// ==========================================
	else {
		std::cout
			<< "===================================================================================================\n";
		std::cout
			<< "                 C++ IMPACT PHYSICS & PENETRATION SIMULATOR V"
			<< MOP_SIM_VERSION << " (WITH 3D VISUALIZATION)                \n";
		std::cout
			<< "===================================================================================================\n\n";

		std::cout << "[!] END-USER LICENSE AGREEMENT (EULA) & TERMS OF SERVICE [!]\n";
		std::cout
			<< "WARNING: This software is a high-fidelity, advanced physics and penetration simulator.\n";
		std::cout
			<< "Usage of this application is strictly restricted to recreational, educational, and hobbyist purposes.\n";
		std::cout
			<< "Due to the extreme accuracy and sensitive nature of the simulated models, any unauthorized, commercial, or malicious application may result in severe legal consequences.\n\n";
		std::cout
			<< "DISCLAIMER OF WARRANTY: This software is provided \"AS IS\", without warranty of any kind, express or implied.\n";
		std::cout
			<< "LIMITATION OF LIABILITY: In no event shall the author(s) be liable for any claim, damages, or other liability\n";
		std::cout
			<< "arising from, out of, or in connection with the software or the use or other dealings in the software.\n";
		std::cout
			<< "By proceeding, you acknowledge that this tool is not certified for real-world engineering, defense analysis, or physical destructive testing.\n\n";

		std::string tos_agree;
		while (true) {
			std::cout << "Do you agree to these terms? (Y/N): ";
			if (std::cin >> tos_agree) {
				for (auto& c : tos_agree) {
					c = static_cast<char>(
						std::toupper(static_cast<unsigned char>(c)));
				}
				if (tos_agree == "Y" || tos_agree == "YES") {
					safeCin();
					std::cout
						<< "\nTerms accepted. Proceeding to simulator...\n\n";
					break;
				} else if (tos_agree == "N" || tos_agree == "NO") {
					safeCin();
					std::cout
						<< "\nAccess Denied. You must agree to the Terms of Service to use this simulator.\n";
					std::cout << "\nPress Enter to exit...";
					std::cin.get();
					return 1;
				}
			} else if (std::cin.eof()) {
				return 1;
			}
			safeCin();
			std::cout << "Invalid Entry. Please type Y or N.\n";
		}

		std::cout << "\n--- INTERACTIVE CUSTOM PARAMETER INPUT (Press Enter for defaults) ---\n";

		object.name = getValidInput<std::string>(
			"Enter Target Name [default: Hardened Bunker]: ", "Hardened Bunker");
		munition.name = getValidInput<std::string>(
			"Enter Projectile Name [default: GBU-57 MOP]: ", "GBU-57 MOP");

		munition.length = getValidInput<double>(
			"Enter Projectile Length L (meters) [default: 6.2]: ", 6.2, false);
		munition.diameter = getValidInput<double>(
			"Enter Projectile Diameter d (meters) [default: 0.8]: ", 0.8, false);
		munition.curvature_noseReduce = getValidInput<double>(
			"Enter Projectile Nose Curvature Radius R (meters) [default: 2.0]: ",
			2.0, true);
		munition.total_mass = getValidInput<double>(
			"Enter Total Mass m (kg) [default: 14000]: ", 14000.0, false);

		const double defaultExpMass = std::min(2400.0, munition.total_mass);
		while (true) {
			munition.explosive_mass = getValidInput<double>(
				"Enter Explosive Mass (kg) [default: 2400]: ", defaultExpMass, true);
			if (munition.explosive_mass <= munition.total_mass)
				break;
			std::cout << "Error: Explosive mass cannot exceed total mass!\n";
		}

		munition.explosive_energy_j_per_kg = getValidInput<double>(
			"Enter Explosive Energy (j/kg) [default: 4.5e6]: ", 4.5e6, true);
		munition.casing_density = getValidInput<double>(
			"Enter Casing Density rho_p (kg/m^3) [default: 7850]: ", 7850.0, false);
		double yield = getValidInput<double>(
			"Enter Casing Yield Strength sigma_y (GPa) [default: 1.5]: ", 1.5, true);
		munition.yield_strength = yield * 1e9;
		munition.area_moment_inertia = getValidInput<double>(
			"Enter Area Moment of Inertia (m^4) [default: 0.02]: ", 0.02, true);
		double modulus = getValidInput<double>(
			"Enter Elastic Modulus E (GPa) [default: 200]: ", 200.0, true);
		if (modulus > 0)
			munition.elastic_modulus = modulus * 1e9;
		munition.casing_wall_thickness = getValidInput<double>(
			"Enter Casing Wall Thickness (meters) [default: 0.05]: ", 0.05, true);
		munition.hugoniot_c0 = getValidInput<double>(
			"Enter Projectile Hugoniot C0 (m/s) [default: 4570]: ", 4570.0, true);
		munition.hugoniot_s = getValidInput<double>(
			"Enter Projectile Hugoniot S [default: 1.49]: ", 1.49, true);
		double ec = getValidInput<double>(
			"Enter Explosive Critical Energy Ec (1e15 Pa^2*s) [default: 3.0]: ",
			3.0, true);
		if (ec > 0)
			munition.explosive_critical_energy = ec * 1e15;

		munition.specific_heat = getValidInput<double>(
			"Enter Projectile Specific Heat (J/kg*K) [default: 460.0]: ", 460.0, true);
		munition.melting_point = getValidInput<double>(
			"Enter Projectile Melting Point (K) [default: 1800.0]: ", 1800.0, true);
		munition.heat_of_fusion = getValidInput<double>(
			"Enter Projectile Heat of Fusion (J/kg) [default: 272000.0]: ",
			272000.0, true);

		object.layers.clear();
		TargetLayer customLayer;

		customLayer.material_name = getValidInput<std::string>(
			"Enter Target Layer Material Name [default: Reinforced Concrete]: ",
			"Reinforced Concrete");
		customLayer.thickness = getValidInput<double>(
			"Enter Target Layer Thickness (meters) [default: 60.0]: ", 60.0, false);
		customLayer.rebar_volume_fraction = getValidInput<double>(
			"Enter Target Rebar Volume Fraction (0.0 to 1.0) [default: 0.02]: ",
			0.02, true);
		double rebarYield = getValidInput<double>(
			"Enter Target Rebar Yield Strength (MPa) [default: 400]: ", 400.0, true);
		customLayer.rebar_yield_strength = rebarYield * 1e6;
		customLayer.density = getValidInput<double>(
			"Enter Target Concrete Density rho_t (kg/m^3) [default: 2400]: ",
			2400.0, false);
		double targetStrength = getValidInput<double>(
			"Enter Target Compressive Strength (MPa) [default: 35]: ", 35.0, false);
		customLayer.compressive_strength = targetStrength * 1e6;
		double tc0 = getValidInput<double>(
			"Enter Target Hugoniot C0 (m/s) [default: 3200]: ", 3200.0, true);
		if (tc0 > 0)
			customLayer.hugoniot_c0 = tc0;
		double ts = getValidInput<double>(
			"Enter Target Hugoniot S [default: 1.9]: ", 1.9, true);
		if (ts > 0)
			customLayer.hugoniot_s = ts;

		customLayer.specific_heat = getValidInput<double>(
			"Enter Target Layer Specific Heat (J/kg*K) [default: 880.0]: ",
			880.0, true);
		customLayer.melting_point = getValidInput<double>(
			"Enter Target Layer Melting Point (K) [default: 1500.0]: ",
			1500.0, true);
		customLayer.heat_of_fusion = getValidInput<double>(
			"Enter Target Layer Heat of Fusion (J/kg) [default: 400000.0]: ",
			400000.0, true);

		object.layers.push_back(customLayer);

		std::cout << "\n--- AIRCRAFT & ATMOSPHERE PARAMETERS ---\n";
		Aircraft aircraft;
		aircraft.name = getValidInput<std::string>(
			"Enter Aircraft Name [default: B-2 Spirit]: ", "B-2 Spirit");

		aircraft.bomber_totalMass = getValidInput<double>(
			"Enter Bomber Total Mass (kg) [default: 152200]: ", 152200.0, false);
		aircraft.bomber_wingArea = getValidInput<double>(
			"Enter Bomber Wing Area (m^2) [default: 478]: ", 478.0, false);
		aircraft.bomber_liftCurveSlope = getValidInput<double>(
			"Enter Bomber Lift Curve Slope (per radian) [default: 4.5]: ",
			4.5, false);

		AtmosphereState atmos;
		atmos.density_kgm3 = getValidInput<double>(
			"Enter Air Density (kg/m^3) [default: 1.225]: ", 1.225, false);
		atmos.pressure_Pa = getValidInput<double>(
			"Enter Air Pressure (Pa) [default: 101325]: ", 101325.0, false);
		atmos.temperature_K = getValidInput<double>(
			"Enter Air Temperature (K) [default: 288.15]: ", 288.15, false);
		atmos.speed_of_sound_ms = getValidInput<double>(
			"Enter Speed of Sound (m/s) [default: 340.3]: ", 340.3, false);

		int numScenarios = 1;
		while (true) {
			numScenarios = getValidInput<int>(
				"Enter number of custom impact velocities to test [1 to 5, default: 1]: ",
				1, false);
			if (numScenarios >= 1 && numScenarios <= 5) {
				break;
			}
			std::cout << "Invalid Entry, please enter a value between 1 and 5!\n";
		}

		for (int i = 0; i < numScenarios; ++i) {
			std::stringstream prompt_ss;
			prompt_ss << "  -> Enter Drop Altitude #" << (i + 1)
				  << " (feet) [default: 40000]: ";
			double dropAltitude_ft =
				getValidInput<double>(prompt_ss.str(), 40000.0, true);

			std::stringstream vel_ss;
			vel_ss << "  -> Enter Initial Velocity #" << (i + 1)
			       << " (m/s) [default: 0]: ";
			double initial_velocity =
				getValidInput<double>(vel_ss.str(), 0.0, true);

			std::stringstream obliq_ss;
			obliq_ss << "  -> Enter Obliquity Angle #" << (i + 1)
				 << " (Degrees) [default: 0]: ";
			double obliquity =
				getValidInput<double>(obliq_ss.str(), 0.0, true);

			std::stringstream fpa_ss;
			fpa_ss << "  -> Enter Flight Path Angle #" << (i + 1)
			       << " (Degrees, 0=horizontal, 90=down vertical) [default: 90]: ";
			double fpa = getValidInput<double>(fpa_ss.str(), 90.0, true);

			std::stringstream aoa_ss;
			aoa_ss << "  -> Enter Angle of Attack #" << (i + 1)
			       << " (Degrees) [default: 0]: ";
			double aoa = getValidInput<double>(aoa_ss.str(), 0.0, true);

			std::stringstream name_ss;
			name_ss << "Custom Test #" << (i + 1) << " (" << dropAltitude_ft
				<< " ft drop)";
			scenarios.push_back({.name = name_ss.str(),
					     .altitude_ft = dropAltitude_ft,
					     .bombers_horizontal_velocity = 0.0,
					     .velocity = initial_velocity,
					     .flight_path_angle = fpa,
					     .obliquity_angle = obliquity,
					     .angle_of_attack = aoa});
		}

		// Run simulations
		for (const auto& sc : scenarios) {
			ImpactSimulator simulator(munition, object, cons);
			results.push_back(simulator.simulate(sc, aircraft, atmos));
		}
		TelemetryExporter::printReport(results, munition, object);
		TelemetryExporter::generateHtml3DVisualizer(results, munition, object, basePath);


		// Only wait for Enter key if running interactively
		if (!jsonMode) {
			std::cout << "\nPress Enter to exit...";
			std::cin.get();
		}
	} // end interactive mode

	return 0;
}
