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
T getValidInput(const std::string& prompt, bool allowZero = false) {
	std::string input;
	T data;

	while (true) {
		std::cout << prompt;

		if (!std::getline(std::cin, input)) {
			std::cin.clear();
			std::cerr << "\n[!] Input stream closed. Exiting.\n";
			std::exit(1);
		}

		std::istringstream iss(input);
		char extra;

		if ((iss >> data) && !(iss >> extra)) {
			if constexpr (std::is_arithmetic_v<T>) {
				// Numeric types: enforce positive-only or allow zero constraint
				if (data > 0 || (allowZero && data == 0)) {
					return data;
				}
			} else {
				// Non-numeric types (e.g. std::string): accept any non-empty value
				return data;
			}
		}

		std::cout << "Invalid input! Please enter a valid value.\n";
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
			<< "                 C++ IMPACT PHYSICS & PENETRATION SIMULATOR V2.8 (WITH 3D VISUALIZATION)                \n";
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

		std::cout << "\n--- INTERACTIVE CUSTOM PARAMETER INPUT ---\n";

		std::cout << "Enter Target Name [e.g., Hardened Bunker]: ";
		std::string targetName;
		getline(std::cin, targetName);
		if (targetName.empty())
			targetName = "Undefined Target";
		object.name = targetName;

		std::cout << "Enter Projectile Name [e.g., GBU-57 MOP]: ";
		std::string projectileName;
		getline(std::cin, projectileName);
		if (projectileName.empty())
			projectileName = "Undefined Projectile";
		munition.name = projectileName;

		munition.length = getValidInput<double>(
			"Enter Projectile Length L (meters) [e.g., 6.2]: ", false);
		munition.diameter = getValidInput<double>(
			"Enter Projectile Diameter d (meters) [e.g., 0.8]: ", false);
		munition.curvature_noseReduce = getValidInput<double>(
			"Enter Projectile Nose Curvature Radius R (meters) [e.g., 2.0 (Ogive)]: ",
			true);
		munition.total_mass =
			getValidInput<double>("Enter Total Mass m (kg) [e.g., 14000]: ", false);

		while (true) {
			munition.explosive_mass = getValidInput<double>(
				"Enter Explosive Mass (kg) [e.g., 2400]: ", true);
			if (munition.explosive_mass <= munition.total_mass)
				break;
			std::cout << "Error: Explosive mass cannot exceed total mass!\n";
		}

		munition.explosive_energy_j_per_kg = getValidInput<double>(
			"Enter Explosive Energy (j/kg) [e.g., 4.5e6]: ", true);
		munition.casing_density = getValidInput<double>(
			"Enter Casing Density rho_p (kg/m^3) [e.g., 7850]: ", false);
		double yield = getValidInput<double>(
			"Enter Casing Yield Strength sigma_y (GPa) [e.g., 1.5]: ", true);
		munition.yield_strength = yield * 1e9;
		munition.area_moment_inertia = getValidInput<double>(
			"Enter Area Moment of Inertia (m^4) [e.g., 0.02]: ", true);
		double modulus =
			getValidInput<double>("Enter Elastic Modulus E (GPa) [e.g., 200]: ", true);
		if (modulus > 0)
			munition.elastic_modulus = modulus * 1e9;
		munition.casing_wall_thickness = getValidInput<double>(
			"Enter Casing Wall Thickness (meters) [e.g., 0.05]: ", true);
		munition.hugoniot_c0 = getValidInput<double>(
			"Enter Projectile Hugoniot C0 (m/s) [e.g., 4570]: ", true);
		munition.hugoniot_s =
			getValidInput<double>("Enter Projectile Hugoniot S [e.g., 1.49]: ", true);
		double ec = getValidInput<double>(
			"Enter Explosive Critical Energy Ec (1e15 Pa^2*s) [e.g., 3.0]: ", true);
		if (ec > 0)
			munition.explosive_critical_energy = ec * 1e15;

		munition.specific_heat = getValidInput<double>(
			"Enter Projectile Specific Heat (J/kg*K) [e.g., 460.0]: ", true);
		munition.melting_point = getValidInput<double>(
			"Enter Projectile Melting Point (K) [e.g., 1800.0]: ", true);
		munition.heat_of_fusion = getValidInput<double>(
			"Enter Projectile Heat of Fusion (J/kg) [e.g., 272000.0]: ", true);

		object.layers.clear();
		TargetLayer customLayer;

		std::cout << "Enter Target Layer Material Name [e.g., Reinforced Concrete]: ";
		std::string materialName;
		getline(std::cin, materialName);
		if (materialName.empty())
			materialName = "Custom Layer";
		customLayer.material_name = materialName;
		customLayer.thickness = getValidInput<double>(
			"Enter Target Layer Thickness (meters) [e.g., 60.0]: ", false);
		customLayer.rebar_volume_fraction = getValidInput<double>(
			"Enter Target Rebar Volume Fraction (0.0 to 1.0) [e.g., 0.02]: ", true);
		double rebarYield = getValidInput<double>(
			"Enter Target Rebar Yield Strength (MPa) [e.g., 400]: ", true);
		customLayer.rebar_yield_strength = rebarYield * 1e6;
		customLayer.density = getValidInput<double>(
			"Enter Target Concrete Density rho_t (kg/m^3) [e.g., 2400]: ", false);
		double targetStrength = getValidInput<double>(
			"Enter Target Compressive Strength (MPa) [e.g., 35]: ", false);
		customLayer.compressive_strength = targetStrength * 1e6;
		double tc0 = getValidInput<double>("Enter Target Hugoniot C0 (m/s) [e.g., 3200]: ",
						   true);
		if (tc0 > 0)
			customLayer.hugoniot_c0 = tc0;
		double ts = getValidInput<double>("Enter Target Hugoniot S [e.g., 1.9]: ", true);
		if (ts > 0)
			customLayer.hugoniot_s = ts;

		customLayer.specific_heat = getValidInput<double>(
			"Enter Target Layer Specific Heat (J/kg*K) [e.g., 880.0]: ", true);
		customLayer.melting_point = getValidInput<double>(
			"Enter Target Layer Melting Point (K) [e.g., 1500.0]: ", true);
		customLayer.heat_of_fusion = getValidInput<double>(
			"Enter Target Layer Heat of Fusion (J/kg) [e.g., 400000.0]: ", true);

		object.layers.push_back(customLayer);

		std::cout << "\n--- AIRCRAFT & ATMOSPHERE PARAMETERS ---\n";
		Aircraft aircraft;
		std::cout << "Enter Aircraft Name [e.g., B-2 Spirit]: ";
		std::string aircraftName;
		getline(std::cin, aircraftName);
		if (aircraftName.empty())
			aircraftName = "Custom Aircraft";
		aircraft.name = aircraftName;

		aircraft.bomber_totalMass = getValidInput<double>(
			"Enter Bomber Total Mass (kg) [e.g., 152200]: ", false);
		aircraft.bomber_wingArea =
			getValidInput<double>("Enter Bomber Wing Area (m^2) [e.g., 478]: ", false);
		aircraft.bomber_liftCurveSlope = getValidInput<double>(
			"Enter Bomber Lift Curve Slope (per radian) [e.g., 4.5]: ", false);

		AtmosphereState atmos;
		atmos.density_kgm3 =
			getValidInput<double>("Enter Air Density (kg/m^3) [e.g., 1.225]: ", false);
		atmos.pressure_Pa =
			getValidInput<double>("Enter Air Pressure (Pa) [e.g., 101325]: ", false);
		atmos.temperature_K =
			getValidInput<double>("Enter Air Temperature (K) [e.g., 288.15]: ", false);
		atmos.speed_of_sound_ms =
			getValidInput<double>("Enter Speed of Sound (m/s) [e.g., 340.3]: ", false);

		int numScenarios = 1;
		while (true) {
			std::cout << "Enter number of custom impact velocities to test [1 to 5]: ";
			if (std::cin >> numScenarios && numScenarios >= 1 && numScenarios <= 5) {
				safeCin();
				break;
			}
			if (std::cin.eof()) {
				std::cerr
					<< "\n[!] EOF encountered. Exiting safely to prevent infinite loop.\n";
				exit(1);
			}
			safeCin();
			std::cout << "Invalid Entry, please try again!\n";
		}

		for (int i = 0; i < numScenarios; ++i) {
			std::stringstream prompt_ss;
			prompt_ss << "  -> Enter Drop Altitude #" << (i + 1)
				  << " (feet) [e.g., 40000, 20000, 15]: ";
			double dropAltitude_ft = getValidInput<double>(prompt_ss.str(), true);

			std::stringstream vel_ss;
			vel_ss << "  -> Enter Initial Velocity #" << (i + 1)
			       << " (m/s) [0 for atmospheric drop from rest]: ";
			double initial_velocity = getValidInput<double>(vel_ss.str(), true);

			std::stringstream obliq_ss;
			obliq_ss << "  -> Enter Obliquity Angle #" << (i + 1)
				 << " (Degrees, 0 for perpendicular): ";
			double obliquity = getValidInput<double>(obliq_ss.str(), true);

			std::stringstream fpa_ss;
			fpa_ss << "  -> Enter Flight Path Angle #" << (i + 1)
			       << " (Degrees, 0=horizontal, 90=down vertical) [e.g., 90]: ";
			double fpa = getValidInput<double>(fpa_ss.str(), true);

			std::stringstream aoa_ss;
			aoa_ss << "  -> Enter Angle of Attack #" << (i + 1)
			       << " (Degrees) [e.g., 0]: ";
			double aoa = getValidInput<double>(aoa_ss.str(), true);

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
