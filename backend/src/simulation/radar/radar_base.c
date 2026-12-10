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

#define _CRT_RAND_S
#include <math.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

typedef struct {
    double speed_of_light; // m/s
    double distance_km;    // range from station (km)
    double azimuth_deg;    // clockwise from North (0=N, 90=E, 180=S, 270=W)
    double x_east_km;      // East offset from station (km)
    double y_north_km;     // North offset from station (km)
    double time_ms;        // round-trip echo time (ms)
} Vars;

typedef struct {
    const char* type;
    double speed_mps;      // airspeed (m/s)
    double altitude_km;    // altitude (km)
    double heading_deg;    // flight heading clockwise from North (deg)
    double rcs_m2;         // radar cross section (m^2)
    double closing_mps;    // closing speed toward station (m/s)
} AircraftTarget;

double sample_true_random(double min_val, double max_val) {
    unsigned int r1 = 0;
    unsigned int r2 = 0;
#ifdef _WIN32
    rand_s(&r1);
    rand_s(&r2);
#else
    FILE* f = fopen("/dev/urandom", "rb");
    if (f) {
        fread(&r1, sizeof(r1), 1, f);
        fread(&r2, sizeof(r2), 1, f);
        fclose(f);
    }
#endif
    uint64_t combined = ((uint64_t)r1 << 32) | (uint64_t)r2;
    double unit = (double)(combined >> 11) * (1.0 / 9007199254740992.0); // [0, 1)
    return min_val + unit * (max_val - min_val);
}

double wrap_degrees(double deg) {
    return fmod(fmod(deg, 360.0) + 360.0, 360.0);
}

const char* compass_label(double azimuth_deg) {
    static const char* dirs[] = {"N", "NE", "E", "SE", "S", "SW", "W", "NW"};
    int idx = ((int)llround(wrap_degrees(azimuth_deg) / 45.0)) % 8;
    return dirs[idx];
}

void update_polar_from_xy(Vars* v) {
    v->distance_km = hypot(v->x_east_km, v->y_north_km);
    double theta_rad = atan2(v->x_east_km, v->y_north_km);
    v->azimuth_deg = wrap_degrees(theta_rad * (180.0 / M_PI));
    v->time_ms = (2.0 * v->distance_km * 1000.0 / v->speed_of_light) * 1000.0;
}

bool compute_d(Vars* v) {
    if (v->time_ms <= 0.0 || v->speed_of_light <= 0.0) {
        return false;
    }

    double m_per_ms = v->speed_of_light / 1000.0;
    v->distance_km = ((v->time_ms * m_per_ms) / 2.0) / 1000.0;
    double theta_rad = v->azimuth_deg * (M_PI / 180.0);
    v->x_east_km = v->distance_km * sin(theta_rad);
    v->y_north_km = v->distance_km * cos(theta_rad);
    return true;
}

AircraftTarget spawn_approaching_bomber(const Vars* v) {
    AircraftTarget target;
    target.type = "Bomber";
    target.speed_mps = sample_true_random(220.0, 280.0); // ~790-1008 km/h
    target.altitude_km = sample_true_random(8.0, 12.0);
    target.rcs_m2 = sample_true_random(15.0, 50.0);
    target.closing_mps = 0.0;

    // Point heading roughly back toward station (azimuth + 180 deg) with slight drift
    double bearing_to_station = wrap_degrees(v->azimuth_deg + 180.0);
    target.heading_deg = wrap_degrees(bearing_to_station + sample_true_random(-15.0, 15.0));
    return target;
}

void advance_target(Vars* v, AircraftTarget* target, double dt_seconds) {
    double prev_distance_km = v->distance_km;
    double step_km = (target->speed_mps * dt_seconds) / 1000.0;
    double heading_rad = target->heading_deg * (M_PI / 180.0);

    v->x_east_km += step_km * sin(heading_rad);
    v->y_north_km += step_km * cos(heading_rad);
    update_polar_from_xy(v);

    target->closing_mps = ((prev_distance_km - v->distance_km) * 1000.0) / dt_seconds;
}

void print_sweep(int sweep, const Vars* v, const AircraftTarget* target) {
    double eta_sec = (target->closing_mps > 0.1) ? (v->distance_km * 1000.0 / target->closing_mps) : -1.0;
    printf("[Sweep %d] %s | range=%.2f km | az=%.2f deg (%s) | pos=(E %.2f, N %.2f) km | "
           "alt=%.2f km | spd=%.2f km/h | hdg=%.2f deg | close=%.2f m/s | ETA=%.2f s | "
           "rcs=%.2f m^2 | t=%.6f ms\n",
           sweep,
           target->type,
           v->distance_km,
           v->azimuth_deg,
           compass_label(v->azimuth_deg),
           v->x_east_km,
           v->y_north_km,
           target->altitude_km,
           target->speed_mps * 3.6,
           target->heading_deg,
           target->closing_mps,
           eta_sec,
           target->rcs_m2,
           v->time_ms);
}

int main(void) {
    Vars v = {
        .speed_of_light = 299792458.0,
        .distance_km = 0.0,
        .azimuth_deg = sample_true_random(0.0, 360.0),
        .x_east_km = 0.0,
        .y_north_km = 0.0,
        .time_ms = sample_true_random(0.67, 2.0), // ~100 km to ~300 km initial detection
    };

    if (!compute_d(&v)) {
        return 1;
    }

    AircraftTarget bomber = spawn_approaching_bomber(&v);
    const double sweep_dt_seconds = 10.0; // 10 s between radar sweeps
    const int total_sweeps = 6;

    for (int sweep = 1; sweep <= total_sweeps; ++sweep) {
        advance_target(&v, &bomber, sweep_dt_seconds);
        print_sweep(sweep, &v, &bomber);
    }

    return 0;
}
