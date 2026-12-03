// SPDX-License-Identifier: LicenseRef-MopSimulator-Proprietary
/*
 * Copyright (c) 2026 Omid Teimory. All Rights Reserved.
 *
 * PROPRIETARY SOURCE-AVAILABLE SOFTWARE — NOT OPEN SOURCE.
 * Permission to view, clone, or compile this file is granted strictly on the
 * condition precedent of full compliance with the root ./LICENSE file.
 * Copying snippets, modifying, creating derivative works, redistributing,
 * commercial/SaaS use, and AI/ML training (reserved under EU Directive
 * 2019/790 Art. 4(3) and § 42h(6) Austrian UrhG) are strictly prohibited.
 * Removal or alteration of this notice violates 17 U.S.C. § 1202 and § 90c UrhG.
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

double sample_true_random(double min_val, double max_val) {
    static std::random_device rd;
    std::uniform_real_distribution<double> dist(min_val, max_val);
    return dist(rd);
}

std::string compass_label(double azimuth_deg) {
    static const char* dirs[] = {"N", "NE", "E", "SE", "S", "SW", "W", "NW"};
    double normalized = std::fmod(std::fmod(azimuth_deg, 360.0) + 360.0, 360.0);
    int idx = static_cast<int>(std::round(normalized / 45.0)) % 8;
    return dirs[idx];
}

void compute_cartesian(Vars& v) {
    double theta_rad = v.azimuth_deg * (std::numbers::pi / 180.0);
    v.x_east_km = v.distance_km * std::sin(theta_rad);
    v.y_north_km = v.distance_km * std::cos(theta_rad);
}

bool compute_d(Vars& v) {
    if (v.time_ms <= 0.0 || v.SPEED_OF_LIGHT <= 0.0) {
        return false;
    }

    double m_per_ms = v.SPEED_OF_LIGHT / 1000.0;
    v.distance_km = ((v.time_ms * m_per_ms) / 2.0) / 1000.0;
    compute_cartesian(v);
    return true;
}

int main() {
    Vars v;
    v.time_ms = sample_true_random(0.0067, 2.0); // ~1 km to ~300 km
    v.azimuth_deg = sample_true_random(0.0, 360.0);

    if (!compute_d(v)) {
        return 1;
    }

    std::cout << std::fixed << std::setprecision(2)
              << "range=" << v.distance_km << " km | "
              << "azimuth=" << v.azimuth_deg << " deg (" << compass_label(v.azimuth_deg) << ") | "
              << "pos=(E " << v.x_east_km << ", N " << v.y_north_km << ") km | "
              << std::setprecision(6) << "t=" << v.time_ms << " ms\n";

    return 0;
}
