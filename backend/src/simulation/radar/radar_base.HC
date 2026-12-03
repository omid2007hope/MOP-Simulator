// TempleOS HolyC clone of radar_base.cpp

class Vars {
  F64 speed_of_light; // m/s
  F64 distance_km;    // range from station (km)
  F64 azimuth_deg;    // clockwise from North (0=N, 90=E, 180=S, 270=W)
  F64 x_east_km;      // East offset from station (km)
  F64 y_north_km;     // North offset from station (km)
  F64 time_ms;        // round-trip echo time (ms)
};

class AircraftTarget {
  U8 *type;
  F64 speed_mps;   // airspeed (m/s)
  F64 altitude_km; // altitude (km)
  F64 heading_deg; // flight heading clockwise from North (deg)
  F64 rcs_m2;      // radar cross section (m^2)
  F64 closing_mps; // closing speed toward station (m/s)
};

F64 SampleRandom(F64 min_val, F64 max_val) {
  U64 bits = RandU64();
  F64 unit = ToF64(bits >> 11) * (1.0 / 9007199254740992.0);
  return min_val + unit * (max_val - min_val);
}

F64 WrapDegrees(F64 deg) {
  F64 res = deg;
  while (res < 0.0)
    res += 360.0;
  while (res >= 360.0)
    res -= 360.0;
  return res;
}

U8 *CompassLabel(F64 azimuth_deg) {
  I64 idx = ToI64(Round(WrapDegrees(azimuth_deg) / 45.0)) % 8;
  switch (idx) {
    case 0: return "N";
    case 1: return "NE";
    case 2: return "E";
    case 3: return "SE";
    case 4: return "S";
    case 5: return "SW";
    case 6: return "W";
    default: return "NW";
  }
}

U0 UpdatePolarFromXY(Vars *v) {
  v->distance_km = Sqrt(v->x_east_km * v->x_east_km + v->y_north_km * v->y_north_km);
  F64 theta_rad = Arg(v->y_north_km, v->x_east_km); // atan2(x_east, y_north)
  v->azimuth_deg = WrapDegrees(theta_rad * (180.0 / pi));
  v->time_ms = (2.0 * v->distance_km * 1000.0 / v->speed_of_light) * 1000.0;
}

Bool ComputeD(Vars *v) {
  if (v->time_ms <= 0.0 || v->speed_of_light <= 0.0)
    return FALSE;

  F64 m_per_ms = v->speed_of_light / 1000.0;
  v->distance_km = ((v->time_ms * m_per_ms) / 2.0) / 1000.0;
  F64 theta_rad = v->azimuth_deg * (pi / 180.0);
  v->x_east_km = v->distance_km * Sin(theta_rad);
  v->y_north_km = v->distance_km * Cos(theta_rad);
  return TRUE;
}

U0 SpawnApproachingBomber(Vars *v, AircraftTarget *target) {
  target->type = "Bomber";
  target->speed_mps = SampleRandom(220.0, 280.0); // ~790-1008 km/h
  target->altitude_km = SampleRandom(8.0, 12.0);
  target->rcs_m2 = SampleRandom(15.0, 50.0);
  target->closing_mps = 0.0;

  // Point heading roughly back toward station (azimuth + 180 deg) with slight drift
  F64 bearing_to_station = WrapDegrees(v->azimuth_deg + 180.0);
  target->heading_deg = WrapDegrees(bearing_to_station + SampleRandom(-15.0, 15.0));
}

U0 AdvanceTarget(Vars *v, AircraftTarget *target, F64 dt_seconds) {
  F64 prev_distance_km = v->distance_km;
  F64 step_km = (target->speed_mps * dt_seconds) / 1000.0;
  F64 heading_rad = target->heading_deg * (pi / 180.0);

  v->x_east_km += step_km * Sin(heading_rad);
  v->y_north_km += step_km * Cos(heading_rad);
  UpdatePolarFromXY(v);

  target->closing_mps = ((prev_distance_km - v->distance_km) * 1000.0) / dt_seconds;
}

U0 PrintSweep(I64 sweep, Vars *v, AircraftTarget *target) {
  F64 eta_sec = -1.0;
  if (target->closing_mps > 0.1)
    eta_sec = (v->distance_km * 1000.0) / target->closing_mps;

  "[Sweep %d] %s | range=%.2f km | az=%.2f deg (%s) | pos=(E %.2f, N %.2f) km | "
  "alt=%.2f km | spd=%.2f km/h | hdg=%.2f deg | close=%.2f m/s | ETA=%.2f s | "
  "rcs=%.2f m^2 | t=%.6f ms\n",
      sweep,
      target->type,
      v->distance_km,
      v->azimuth_deg,
      CompassLabel(v->azimuth_deg),
      v->x_east_km,
      v->y_north_km,
      target->altitude_km,
      target->speed_mps * 3.6,
      target->heading_deg,
      target->closing_mps,
      eta_sec,
      target->rcs_m2,
      v->time_ms;
}

U0 RadarBase() {
  Vars v;
  AircraftTarget bomber;
  F64 sweep_dt_seconds = 10.0;
  I64 total_sweeps = 6;
  I64 sweep;

  v.speed_of_light = 299792458.0;
  v.distance_km = 0.0;
  v.azimuth_deg = SampleRandom(0.0, 360.0);
  v.x_east_km = 0.0;
  v.y_north_km = 0.0;
  v.time_ms = SampleRandom(0.67, 2.0); // ~100 km to ~300 km initial detection

  if (!ComputeD(&v))
    return;

  SpawnApproachingBomber(&v, &bomber);

  for (sweep = 1; sweep <= total_sweeps; ++sweep) {
    AdvanceTarget(&v, &bomber, sweep_dt_seconds);
    PrintSweep(sweep, &v, &bomber);
  }
}

RadarBase;
