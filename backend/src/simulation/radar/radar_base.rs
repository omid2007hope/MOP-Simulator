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

 use std::collections::hash_map::RandomState;
use std::f64::consts::PI;
use std::hash::{BuildHasher, Hasher};

struct Vars {
    speed_of_light: f64, // m/s
    distance_km: f64,    // range from station (km)
    azimuth_deg: f64,    // clockwise from North (0=N, 90=E, 180=S, 270=W)
    x_east_km: f64,      // East offset from station (km)
    y_north_km: f64,     // North offset from station (km)
    time_ms: f64,        // round-trip echo time (ms)
}

struct AircraftTarget {
    target_type: &'static str,
    speed_mps: f64,   // airspeed (m/s)
    altitude_km: f64, // altitude (km)
    heading_deg: f64, // flight heading clockwise from North (deg)
    rcs_m2: f64,      // radar cross section (m^2)
    closing_mps: f64, // closing speed toward station (m/s)
}

fn sample_true_random(min_val: f64, max_val: f64) -> f64 {
    // RandomState::new() seeds from the OS CSPRNG (BCryptGenRandom / getrandom)
    let mut hasher = RandomState::new().build_hasher();
    hasher.write_u8(1);
    let bits = hasher.finish();
    let unit = ((bits >> 11) as f64) * (1.0 / 9007199254740992.0); // [0, 1)
    min_val + unit * (max_val - min_val)
}

fn wrap_degrees(deg: f64) -> f64 {
    ((deg % 360.0) + 360.0) % 360.0
}

fn compass_label(azimuth_deg: f64) -> &'static str {
    const DIRS: [&str; 8] = ["N", "NE", "E", "SE", "S", "SW", "W", "NW"];
    let idx = (wrap_degrees(azimuth_deg) / 45.0).round() as usize % 8;
    DIRS[idx]
}

fn update_polar_from_xy(v: &mut Vars) {
    v.distance_km = v.x_east_km.hypot(v.y_north_km);
    let theta_rad = v.x_east_km.atan2(v.y_north_km);
    v.azimuth_deg = wrap_degrees(theta_rad * (180.0 / PI));
    v.time_ms = (2.0 * v.distance_km * 1000.0 / v.speed_of_light) * 1000.0;
}

fn compute_d(v: &mut Vars) -> bool {
    if v.time_ms <= 0.0 || v.speed_of_light <= 0.0 {
        return false;
    }

    let m_per_ms = v.speed_of_light / 1000.0;
    v.distance_km = ((v.time_ms * m_per_ms) / 2.0) / 1000.0;
    let theta_rad = v.azimuth_deg * (PI / 180.0);
    v.x_east_km = v.distance_km * theta_rad.sin();
    v.y_north_km = v.distance_km * theta_rad.cos();
    true
}

fn spawn_approaching_bomber(v: &Vars) -> AircraftTarget {
    let bearing_to_station = wrap_degrees(v.azimuth_deg + 180.0);
    AircraftTarget {
        target_type: "Bomber",
        speed_mps: sample_true_random(220.0, 280.0), // ~790-1008 km/h
        altitude_km: sample_true_random(8.0, 12.0),
        heading_deg: wrap_degrees(bearing_to_station + sample_true_random(-15.0, 15.0)),
        rcs_m2: sample_true_random(15.0, 50.0),
        closing_mps: 0.0,
    }
}

fn advance_target(v: &mut Vars, target: &mut AircraftTarget, dt_seconds: f64) {
    let prev_distance_km = v.distance_km;
    let step_km = (target.speed_mps * dt_seconds) / 1000.0;
    let heading_rad = target.heading_deg * (PI / 180.0);

    v.x_east_km += step_km * heading_rad.sin();
    v.y_north_km += step_km * heading_rad.cos();
    update_polar_from_xy(v);

    target.closing_mps = ((prev_distance_km - v.distance_km) * 1000.0) / dt_seconds;
}

fn print_sweep(sweep: usize, v: &Vars, target: &AircraftTarget) {
    let eta_sec = if target.closing_mps > 0.1 {
        (v.distance_km * 1000.0) / target.closing_mps
    } else {
        -1.0
    };
    println!(
        "[Sweep {sweep}] {} | range={:.2} km | az={:.2} deg ({}) | pos=(E {:.2}, N {:.2}) km | \
         alt={:.2} km | spd={:.2} km/h | hdg={:.2} deg | close={:.2} m/s | ETA={:.2} s | \
         rcs={:.2} m^2 | t={:.6} ms",
        target.target_type,
        v.distance_km,
        v.azimuth_deg,
        compass_label(v.azimuth_deg),
        v.x_east_km,
        v.y_north_km,
        target.altitude_km,
        target.speed_mps * 3.6,
        target.heading_deg,
        target.closing_mps,
        eta_sec,
        target.rcs_m2,
        v.time_ms
    );
}

fn main() {
    let mut v = Vars {
        speed_of_light: 299792458.0,
        distance_km: 0.0,
        azimuth_deg: sample_true_random(0.0, 360.0),
        x_east_km: 0.0,
        y_north_km: 0.0,
        time_ms: sample_true_random(0.67, 2.0), // ~100 km to ~300 km initial detection
    };

    if !compute_d(&mut v) {
        std::process::exit(1);
    }

    let mut bomber = spawn_approaching_bomber(&v);
    let sweep_dt_seconds = 10.0; // 10 s between radar sweeps
    let total_sweeps = 6;

    for sweep in 1..=total_sweeps {
        advance_target(&mut v, &mut bomber, sweep_dt_seconds);
        print_sweep(sweep, &v, &bomber);
    }
}
