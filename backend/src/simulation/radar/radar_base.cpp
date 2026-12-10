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

#include <cmath>
#include <iomanip>
#include <iostream>
#include <numbers>
#include <random>
#include <string>

struct Vars {
    const double SPEED_OF_LIGHT = 299792458.0; // m/s
    double distance_km = 0.0;                  // range from station (km)
    double azimuth_deg = 0.0;                  // clockwise from North (0=N, 90=E, 180=S, 270=W)
    double x_east_km = 0.0;                    // East offset from station (km)
    double y_north_km = 0.0;                   // North offset from station (km)
    double time_ms = 0.0;                      // round-trip echo time (ms)
};

struct AircraftTarget {
    std::string type = "Bomber";
    double speed_mps = 0.0;       // airspeed (m/s)
    double altitude_km = 0.0;     // altitude (km)
    double heading_deg = 0.0;     // flight heading clockwise from North (deg)
    double rcs_m2 = 0.0;          // radar cross section (m^2)
    double closing_mps = 0.0;     // closing speed toward station (m/s)
};

double sample_true_random(double min_val, double max_val) {
    static std::random_device rd;
    std::uniform_real_distribution<double> dist(min_val, max_val);
    return dist(rd);
}

double wrap_degrees(double deg) {
    return std::fmod(std::fmod(deg, 360.0) + 360.0, 360.0);
}

std::string compass_label(double azimuth_deg) {
    static const char* dirs[] = {"N", "NE", "E", "SE", "S", "SW", "W", "NW"};
    int idx = static_cast<int>(std::round(wrap_degrees(azimuth_deg) / 45.0)) % 8;
    return dirs[idx];
}

void update_polar_from_xy(Vars& v) {
    v.distance_km = std::hypot(v.x_east_km, v.y_north_km);
    double theta_rad = std::atan2(v.x_east_km, v.y_north_km);
    v.azimuth_deg = wrap_degrees(theta_rad * (180.0 / std::numbers::pi));
    v.time_ms = (2.0 * v.distance_km * 1000.0 / v.SPEED_OF_LIGHT) * 1000.0;
}

bool compute_d(Vars& v) {
    if (v.time_ms <= 0.0 || v.SPEED_OF_LIGHT <= 0.0) {
        return false;
    }

    double m_per_ms = v.SPEED_OF_LIGHT / 1000.0;
    v.distance_km = ((v.time_ms * m_per_ms) / 2.0) / 1000.0;
    double theta_rad = v.azimuth_deg * (std::numbers::pi / 180.0);
    v.x_east_km = v.distance_km * std::sin(theta_rad);
    v.y_north_km = v.distance_km * std::cos(theta_rad);
    return true;
}

AircraftTarget spawn_approaching_bomber(const Vars& v) {
    AircraftTarget target;
    target.type = "Bomber";
    target.speed_mps = sample_true_random(220.0, 280.0);  // ~790-1008 km/h
    target.altitude_km = sample_true_random(8.0, 12.0);
    target.rcs_m2 = sample_true_random(15.0, 50.0);

    // Point heading roughly back toward station (azimuth + 180 deg) with slight drift
    double bearing_to_station = wrap_degrees(v.azimuth_deg + 180.0);
    target.heading_deg = wrap_degrees(bearing_to_station + sample_true_random(-15.0, 15.0));
    return target;
}

void advance_target(Vars& v, AircraftTarget& target, double dt_seconds) {
    double prev_distance_km = v.distance_km;
    double step_km = (target.speed_mps * dt_seconds) / 1000.0;
    double heading_rad = target.heading_deg * (std::numbers::pi / 180.0);

    v.x_east_km += step_km * std::sin(heading_rad);
    v.y_north_km += step_km * std::cos(heading_rad);
    update_polar_from_xy(v);

    target.closing_mps = ((prev_distance_km - v.distance_km) * 1000.0) / dt_seconds;
}

void print_sweep(int sweep, const Vars& v, const AircraftTarget& target) {
    double eta_sec = (target.closing_mps > 0.1) ? (v.distance_km * 1000.0 / target.closing_mps) : -1.0;
    std::cout << std::fixed << std::setprecision(2)
              << "[Sweep " << sweep << "] " << target.type
              << " | range=" << v.distance_km << " km"
              << " | az=" << v.azimuth_deg << " deg (" << compass_label(v.azimuth_deg) << ")"
              << " | pos=(E " << v.x_east_km << ", N " << v.y_north_km << ") km"
              << " | alt=" << target.altitude_km << " km"
              << " | spd=" << (target.speed_mps * 3.6) << " km/h"
              << " | hdg=" << target.heading_deg << " deg"
              << " | close=" << target.closing_mps << " m/s"
              << " | ETA=" << eta_sec << " s"
              << " | rcs=" << target.rcs_m2 << " m^2"
              << std::setprecision(6) << " | t=" << v.time_ms << " ms\n";
}

int main() {
    Vars v;
    v.time_ms = sample_true_random(0.67, 2.0); // ~100 km to ~300 km initial detection
    v.azimuth_deg = sample_true_random(0.0, 360.0);

    if (!compute_d(v)) {
        return 1;
    }

    AircraftTarget bomber = spawn_approaching_bomber(v);
    const double sweep_dt_seconds = 10.0; // 10 s between radar sweeps
    const int total_sweeps = 6;

    for (int sweep = 1; sweep <= total_sweeps; ++sweep) {
        advance_target(v, bomber, sweep_dt_seconds);
        print_sweep(sweep, v, bomber);
    }

    return 0;
}
