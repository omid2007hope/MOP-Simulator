==================================================================================================
C++ IMPACT PHYSICS & PENETRATION SIMULATOR V2.8 (WITH 3D VISUALIZATION)
===================================================================================================

[!] END-USER LICENSE AGREEMENT (EULA) & TERMS OF SERVICE [!]
WARNING: This software is a high-fidelity, advanced physics and penetration simulator.
Usage of this application is strictly restricted to recreational, educational, and hobbyist purposes.
Due to the extreme accuracy and sensitive nature of the simulated models, any unauthorized, commercial, or malicious application may result in severe legal consequences.

DISCLAIMER OF WARRANTY: This software is provided "AS IS", without warranty of any kind, express or implied.
LIMITATION OF LIABILITY: In no event shall the author(s) be liable for any claim, damages, or other liability
arising from, out of, or in connection with the software or the use or other dealings in the software.
By proceeding, you acknowledge that this tool is not certified for real-world engineering, defense analysis, or physical destructive testing.

Do you agree to these terms? (Y/N): y

Terms accepted. Proceeding to simulator...

--- INTERACTIVE CUSTOM PARAMETER INPUT ---
Enter Target Name [e.g., Hardened Bunker]:
Enter Projectile Name [e.g., GBU-57 MOP]:
Enter Projectile Length L (meters) [e.g., 6.2]: 6.2
Enter Projectile Diameter d (meters) [e.g., 0.8]: 0.8
Enter Projectile Nose Curvature Radius R (meters) [e.g., 2.0 (Ogive)]: 2.0
Enter Total Mass m (kg) [e.g., 14000]: 14000
Enter Explosive Mass (kg) [e.g., 2400]: 2400
Enter Explosive Energy (j/kg) [e.g., 4.5e6]: 4.5
Enter Casing Density rho_p (kg/m^3) [e.g., 7850]: 7850
Enter Casing Yield Strength sigma_y (GPa) [e.g., 1.5]: 1.5
Enter Area Moment of Inertia (m^4) [e.g., 0.02]: 0.02
Enter Elastic Modulus E (GPa) [e.g., 200]: 200
Enter Casing Wall Thickness (meters) [e.g., 0.05]: 0.05
Enter Projectile Hugoniot C0 (m/s) [e.g., 4570]: 4570
Enter Projectile Hugoniot S [e.g., 1.49]: 1.49
Enter Explosive Critical Energy Ec (1e15 Pa^2*s) [e.g., 3.0]: 3.0
Enter Projectile Specific Heat (J/kg*K) [e.g., 460.0]: 460.
Enter Projectile Melting Point (K) [e.g., 1800.0]: 1800.0
Enter Projectile Heat of Fusion (J/kg) [e.g., 272000.0]: 272000
Enter Target Layer Material Name [e.g., Reinforced Concrete]:
Enter Target Layer Thickness (meters) [e.g., 60.0]: 60
Enter Target Rebar Volume Fraction (0.0 to 1.0) [e.g., 0.02]: 0.02
Enter Target Rebar Yield Strength (MPa) [e.g., 400]: 400
Enter Target Concrete Density rho_t (kg/m^3) [e.g., 2400]: 2400
Enter Target Compressive Strength (MPa) [e.g., 35]: 35
Enter Target Hugoniot C0 (m/s) [e.g., 3200]: 3200
Enter Target Hugoniot S [e.g., 1.9]: 1.9
Enter Target Layer Specific Heat (J/kg\*K) [e.g., 880.0]: 880.0
Enter Target Layer Melting Point (K) [e.g., 1500.0]: 1500
Enter Target Layer Heat of Fusion (J/kg) [e.g., 400000.0]: 400000.0

--- AIRCRAFT & ATMOSPHERE PARAMETERS ---
Enter Aircraft Name [e.g., B-2 Spirit]:
Enter Bomber Total Mass (kg) [e.g., 152200]: 152200
Enter Bomber Wing Area (m^2) [e.g., 478]: 478
Enter Bomber Lift Curve Slope (per radian) [e.g., 4.5]: 4.5
Enter Air Density (kg/m^3) [e.g., 1.225]: 1.225
Enter Air Pressure (Pa) [e.g., 101325]: 101325
Enter Air Temperature (K) [e.g., 288.15]: 288.15
Enter Speed of Sound (m/s) [e.g., 340.3]: 340.3
Enter number of custom impact velocities to test [1 to 5]: 1
-> Enter Drop Altitude #1 (feet) [e.g., 40000, 20000, 15]: 40000
-> Enter Initial Velocity #1 (m/s) [0 for atmospheric drop from rest]: 240
-> Enter Obliquity Angle #1 (Degrees, 0 for perpendicular): 0
-> Enter Flight Path Angle #1 (Degrees, 0=horizontal, 90=down vertical) [e.g., 90]: 0
-> Enter Angle of Attack #1 (Degrees) [e.g., 0]: 0

--- Simulating Atmospheric Drop from 40000 ft ---
[Drop T+ 17.6s] Alt: 34994 ft | Vel: 172.9 m/s | Accel: 1.00 G | Density: 0.380 kg/m^3
[Drop T+ 24.9s] Alt: 29999 ft | Vel: 244.2 m/s | Accel: 0.99 G | Density: 0.459 kg/m^3
[Drop T+ 30.6s] Alt: 24992 ft | Vel: 298.8 m/s | Accel: 0.98 G | Density: 0.549 kg/m^3

> > > [SONIC BOOM] Mach 1 exceeded at T+ 31.88s (Altitude: 23661 ft | Density: 0.576 kg/m^3) <<<
> > > [Drop T+ 35.3s] Alt: 19997 ft | Vel: 343.3 m/s | Accel: 0.94 G | Density: 0.653 kg/m^3
> > > [Drop T+ 39.5s] Alt: 14989 ft | Vel: 381.6 m/s | Accel: 0.91 G | Density: 0.771 kg/m^3
> > > [Drop T+ 43.3s] Alt: 9993 ft | Vel: 415.4 m/s | Accel: 0.88 G | Density: 0.905 kg/m^3
> > > [Drop T+ 46.9s] Alt: 4993 ft | Vel: 445.5 m/s | Accel: 0.85 G | Density: 1.056 kg/m^3

## [Impact T+ 50.19s] Alt: 0 ft | Impact Velocity: 472.4 m/s (Vx: 0.0, Vy: 472.4)

--- Ground Penetration Commenced ---
[LAYER BREACH] Entering layer: Custom Layer
[Penetration T+ 2.15 ms] Depth: 1.0 m | Vel: 450.4 m/s | Decel: -2041 G | Temp: 302 K | Layer: Custom Layer
[Penetration T+ 4.53 ms] Depth: 2.0 m | Vel: 383.6 m/s | Decel: -3132 G | Temp: 308 K | Layer: Custom Layer
[Penetration T+ 7.48 ms] Depth: 3.0 m | Vel: 295.6 m/s | Decel: -2950 G | Temp: 315 K | Layer: Custom Layer
[Penetration T+ 11.70 ms] Depth: 4.0 m | Vel: 179.0 m/s | Decel: -2679 G | Temp: 321 K | Layer: Custom Layer
[FULL STOP at T+ 19.61 ms] Projectile came to rest at Depth: 4.66 m inside layer: Custom Layer

---

===================================================================================================
PROJECTILE IMPACT & PENETRATION SIMULATION REPORT
===================================================================================================
Projectile : Undefined Projectile

- Length : 6.20 m (20.34 ft)
- Total Mass : 14000.00 kg
- Explosive Mass : 2400.00 kg (CONVENTIONAL CHARGE)
- Casing Density : 7850.00 kg/m^3
- Yield Strength : 1.50 GPa
  Target : Undefined Target (Layers: 1)

---

# Alekseevskii-Tate Hydrodynamic Limit (Avg Target Density): P = L \* sqrt(rho_p / rho_t) = 11.21 m (36.79 ft)

## Scenario Velocity Mach Dyn.Press Depth (m) Shock Dmg Regime Outcome

Custom Test #1 (40000 ft drop) 472.4 m/s 1.4x 0.27 GPa 4.7 m 0% Rigid Penetration (Crater+Tunnel)Intact
{"name":"Custom Test #1 (40000 ft drop)","bombers_horizontal_velocity":240,"velocity":472.396,"mach":1.3882,"energy":1.56211,"exp_survives":true,"is_kinetic":false,"regime":"Rigid Penetration (Crater+Tunnel)","summary":"Intact","proj_name":"Undefined Projectile","proj_length":6.2,"proj_diameter":0.8,"proj_total_mass":14000,"proj_curvature_noseReduce":2,"proj_casing_density":7850,"proj_casing_wall_thickness":0.05,"proj_area_moment_inertia":0.02,"proj_elastic_modulus":2e+11,"proj_hugoniot_c0":4570,"proj_hugoniot_s":1.49,"proj_explosive_energy_j_per_kg":4.5,"proj_specific_heat":460,"proj_melting_point":1800,"proj_heat_of_fusion":272000,"target_name":"Undefined Target","flight_path_angle":0,"obliquity_angle":0,"angle_of_attack":0,"cons_gravity":9.81,"cons_pi":3.14159,"cons_friction_factor":0.1,"cons_speed_of_sound":343,"cons_universalGasConstant":8.31432,"cons_molarMassAir":0.0289644,"cons_adiabaticIndexAir":1.4,"cons_earthRadius":6.35677e+06,"explosive_mass":2400,"explosion_scale":48,"crater_wide_radius":20,"crater_narrow_radius":0.4,"camera_shake_magnitude":1.5,"time_scale_pen":306.122,"yield":2700,"fail":false,"erosion_occurred":false,"final_rod_length":0,"erosion_length_lost":0,"dynamic_increase_factor":1.18348,"bar_wave_speed":5047.54,"shock_pressure_gpa_peak":2.99881,"shock_pulse_duration_us":21.8818,"previous_strike_depth":0,"cumulative_breach_depth":4.6637,"kinetic_shock_joules":1.56211e+09,"altitude_ft":40000,"x_acceleration":0,"y_acceleration":0,"trim_deg":0,"trim_rad":0,"fpa_rad_corrected":0,"area":0.502655,"boom_time":31.88,"boom_alt":23660.6,"impact_velocity":472.396,"impact_pitch":0,"initial_shaft_depth":0,"critical_angle_threshold":1.13446,"average_density":0,"aircraft_bomber_totalMass":152200,"aircraft_bomber_wingArea":478,"aircraft_bomber_liftCurveSlope":4.5,"target_layers":[{"name":"Custom Layer","thickness":60,"density":2400,"compressive_strength":3.5e+07,"rebar_volume_fraction":0.02,"rebar_yield_strength":4e+08,"pulverized_depth":0,"hugoniot_c0":3200,"hugoniot_s":1.9}],"layer_bottom_depths":[60],"drop_frames":[{"t":0,"y":12192,"v":0.0981,"m":0.000332464,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":0.0981,"dc":0.126666,"df":9.27215e-05,"gp":-0},{"t":0.1,"y":12191.9,"v":1.0791,"m":0.0036571,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":1.0791,"dc":0.126657,"df":0.0112186,"gp":-0},{"t":0.2,"y":12191.8,"v":2.0601,"m":0.00698174,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":2.0601,"dc":0.126648,"df":0.0408859,"gp":-0},{"t":0.3,"y":12191.5,"v":3.0411,"m":0.0103064,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":3.0411,"dc":0.126639,"df":0.0890933,"gp":-0},{"t":0.4,"y":12191.2,"v":4.0221,"m":0.013631,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":4.0221,"dc":0.126631,"df":0.155842,"gp":-0},{"t":0.5,"y":12190.7,"v":5.0031,"m":0.0169557,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":5.0031,"dc":0.126622,"df":0.241133,"gp":-0},{"t":0.6,"y":12190.2,"v":5.98409,"m":0.0202803,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":5.98409,"dc":0.126613,"df":0.344971,"gp":-0},{"t":0.7,"y":12189.5,"v":6.96509,"m":0.0236049,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":6.96509,"dc":0.126604,"df":0.467362,"gp":-0},{"t":0.8,"y":12188.8,"v":7.94609,"m":0.0269295,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":7.94609,"dc":0.126595,"df":0.608314,"gp":-0},{"t":0.9,"y":12187.9,"v":8.92708,"m":0.0302542,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":8.92708,"dc":0.126587,"df":0.767834,"gp":-0},{"t":1,"y":12187,"v":9.90808,"m":0.0335788,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":9.90808,"dc":0.126578,"df":0.945934,"gp":-0},{"t":1.1,"y":12186,"v":10.8891,"m":0.0369034,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":10.8891,"dc":0.126569,"df":1.14263,"gp":-0},{"t":1.2,"y":12184.8,"v":11.8701,"m":0.040228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":11.8701,"dc":0.12656,"df":1.35793,"gp":-0},{"t":1.3,"y":12183.6,"v":12.8511,"m":0.0435526,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":12.8511,"dc":0.126552,"df":1.59185,"gp":-0},{"t":1.4,"y":12182.2,"v":13.832,"m":0.0468772,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":13.832,"dc":0.126543,"df":1.84441,"gp":-0},{"t":1.5,"y":12180.8,"v":14.813,"m":0.0502018,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":14.813,"dc":0.126534,"df":2.11563,"gp":-0},{"t":1.6,"y":12179.3,"v":15.794,"m":0.0535264,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":15.794,"dc":0.126525,"df":2.40554,"gp":-0},{"t":1.7,"y":12177.7,"v":16.775,"m":0.056851,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":16.775,"dc":0.126516,"df":2.71414,"gp":-0},{"t":1.8,"y":12175.9,"v":17.756,"m":0.0601755,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":17.756,"dc":0.126508,"df":3.04148,"gp":-0},{"t":1.9,"y":12174.1,"v":18.7369,"m":0.0635001,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":18.7369,"dc":0.126499,"df":3.38757,"gp":-0},{"t":2,"y":12172.2,"v":19.7179,"m":0.0668246,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":19.7179,"dc":0.12649,"df":3.75244,"gp":-0},{"t":2.1,"y":12170.2,"v":20.6989,"m":0.0701492,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":20.6989,"dc":0.126481,"df":4.13612,"gp":-0},{"t":2.2,"y":12168,"v":21.6799,"m":0.0734737,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":21.6799,"dc":0.126472,"df":4.53865,"gp":-0},{"t":2.3,"y":12165.8,"v":22.6608,"m":0.0767982,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":22.6608,"dc":0.126464,"df":4.96005,"gp":-0},{"t":2.4,"y":12163.5,"v":23.6418,"m":0.0801228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":23.6418,"dc":0.126455,"df":5.40037,"gp":-0},{"t":2.5,"y":12161.1,"v":24.6228,"m":0.0834473,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":24.6228,"dc":0.126446,"df":5.85963,"gp":-0},{"t":2.6,"y":12158.6,"v":25.6037,"m":0.0867718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":25.6037,"dc":0.126437,"df":6.33788,"gp":-0},{"t":2.7,"y":12156,"v":26.5847,"m":0.0900962,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":26.5847,"dc":0.126429,"df":6.83516,"gp":-0},{"t":2.8,"y":12153.3,"v":27.5656,"m":0.0934207,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":27.5656,"dc":0.12642,"df":7.3515,"gp":-0},{"t":2.9,"y":12150.5,"v":28.5466,"m":0.0967452,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":28.5466,"dc":0.126411,"df":7.88696,"gp":-0},{"t":3,"y":12147.6,"v":29.5275,"m":0.10007,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":29.5275,"dc":0.126402,"df":8.44157,"gp":-0},{"t":3.1,"y":12144.6,"v":30.5084,"m":0.103394,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":30.5084,"dc":0.126393,"df":9.01539,"gp":-0},{"t":3.2,"y":12141.5,"v":31.4894,"m":0.106718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":31.4894,"dc":0.126385,"df":9.60846,"gp":-0},{"t":3.3,"y":12138.3,"v":32.4703,"m":0.110043,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":32.4703,"dc":0.126376,"df":10.2208,"gp":-0},{"t":3.4,"y":12135,"v":33.4512,"m":0.113367,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":33.4512,"dc":0.126367,"df":10.8526,"gp":-0},{"t":3.5,"y":12131.6,"v":34.4321,"m":0.116692,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":34.4321,"dc":0.126358,"df":11.5037,"gp":-0},{"t":3.6,"y":12128.1,"v":35.4131,"m":0.120016,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":35.4131,"dc":0.126349,"df":12.1743,"gp":-0},{"t":3.7,"y":12124.5,"v":36.394,"m":0.12334,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":36.394,"dc":0.126341,"df":12.8645,"gp":-0},{"t":3.8,"y":12120.8,"v":37.3749,"m":0.126665,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":37.3749,"dc":0.126332,"df":13.5742,"gp":-0},{"t":3.9,"y":12117,"v":38.3558,"m":0.129989,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":38.3558,"dc":0.126323,"df":14.3036,"gp":-0},{"t":4,"y":12113.1,"v":39.3367,"m":0.133313,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":39.3367,"dc":0.126314,"df":15.0527,"gp":-0},{"t":4.1,"y":12109.1,"v":40.3176,"m":0.136637,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":40.3176,"dc":0.126305,"df":15.8215,"gp":-0},{"t":4.2,"y":12105.1,"v":41.2984,"m":0.139962,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":41.2984,"dc":0.126297,"df":16.6102,"gp":-0},{"t":4.3,"y":12100.9,"v":42.2793,"m":0.143286,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":42.2793,"dc":0.126288,"df":17.4188,"gp":-0},{"t":4.4,"y":12096.6,"v":43.2602,"m":0.14661,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":43.2602,"dc":0.126279,"df":18.2474,"gp":-0},{"t":4.5,"y":12092.2,"v":44.2411,"m":0.149934,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":44.2411,"dc":0.12627,"df":19.0961,"gp":-0},{"t":4.6,"y":12087.8,"v":45.2219,"m":0.153258,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":45.2219,"dc":0.126262,"df":19.9648,"gp":-0},{"t":4.7,"y":12083.2,"v":46.2028,"m":0.156583,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":46.2028,"dc":0.126253,"df":20.8538,"gp":-0},{"t":4.8,"y":12078.5,"v":47.1836,"m":0.159907,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":47.1836,"dc":0.126244,"df":21.7631,"gp":-0},{"t":4.9,"y":12073.8,"v":48.1645,"m":0.163231,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":48.1645,"dc":0.126235,"df":22.6927,"gp":-0},{"t":5,"y":12068.9,"v":49.1453,"m":0.166555,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":49.1453,"dc":0.126226,"df":23.6428,"gp":-0},{"t":5.1,"y":12063.9,"v":50.1261,"m":0.169879,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":50.1261,"dc":0.126218,"df":24.6134,"gp":-0},{"t":5.2,"y":12058.9,"v":51.1069,"m":0.173203,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":51.1069,"dc":0.126209,"df":25.6046,"gp":-0},{"t":5.3,"y":12053.7,"v":52.0878,"m":0.176527,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":52.0878,"dc":0.1262,"df":26.6166,"gp":-0},{"t":5.4,"y":12048.4,"v":53.0686,"m":0.179851,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":53.0686,"dc":0.126191,"df":27.6493,"gp":-0},{"t":5.5,"y":12043.1,"v":54.0494,"m":0.183175,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":54.0494,"dc":0.126182,"df":28.7029,"gp":-0},{"t":5.6,"y":12037.6,"v":55.0302,"m":0.186499,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":55.0302,"dc":0.126174,"df":29.7775,"gp":-0},{"t":5.7,"y":12032.1,"v":56.0109,"m":0.189823,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":56.0109,"dc":0.126165,"df":30.8731,"gp":-0},{"t":5.8,"y":12026.4,"v":56.9917,"m":0.193147,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":56.9917,"dc":0.126156,"df":31.99,"gp":-0},{"t":5.9,"y":12020.7,"v":57.9725,"m":0.196471,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":57.9725,"dc":0.126147,"df":33.1281,"gp":-0},{"t":6,"y":12014.8,"v":58.9532,"m":0.199794,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":58.9532,"dc":0.126139,"df":34.2876,"gp":-0},{"t":6.1,"y":12008.9,"v":59.934,"m":0.203118,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":59.934,"dc":0.126138,"df":35.4709,"gp":-0},{"t":6.2,"y":12002.9,"v":60.9147,"m":0.206442,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":60.9147,"dc":0.126138,"df":36.676,"gp":-0},{"t":6.3,"y":11996.7,"v":61.8955,"m":0.209766,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":61.8955,"dc":0.126138,"df":37.9031,"gp":-0},{"t":6.4,"y":11990.5,"v":62.8762,"m":0.213089,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":62.8762,"dc":0.126138,"df":39.1521,"gp":-0},{"t":6.5,"y":11984.1,"v":63.8569,"m":0.216413,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":63.8569,"dc":0.126138,"df":40.4232,"gp":-0},{"t":6.6,"y":11977.7,"v":64.8376,"m":0.219737,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":64.8376,"dc":0.126138,"df":41.7165,"gp":-0},{"t":6.7,"y":11971.2,"v":65.8183,"m":0.22306,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":65.8183,"dc":0.126138,"df":43.0322,"gp":-0},{"t":6.8,"y":11964.5,"v":66.799,"m":0.226384,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":66.799,"dc":0.126138,"df":44.3703,"gp":-0},{"t":6.9,"y":11957.8,"v":67.7797,"m":0.229707,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":67.7797,"dc":0.126138,"df":45.731,"gp":-0},{"t":7,"y":11951,"v":68.7603,"m":0.233031,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":68.7603,"dc":0.126138,"df":47.1144,"gp":-0},{"t":7.1,"y":11944.1,"v":69.741,"m":0.236354,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":69.741,"dc":0.126138,"df":48.5207,"gp":-0},{"t":7.2,"y":11937,"v":70.7217,"m":0.239678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":70.7217,"dc":0.126138,"df":49.9499,"gp":-0},{"t":7.3,"y":11929.9,"v":71.7023,"m":0.243001,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":71.7023,"dc":0.126138,"df":51.4022,"gp":-0},{"t":7.4,"y":11922.7,"v":72.6829,"m":0.246325,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":72.6829,"dc":0.126138,"df":52.8778,"gp":-0},{"t":7.5,"y":11915.4,"v":73.6635,"m":0.249648,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":73.6635,"dc":0.126138,"df":54.3767,"gp":-0},{"t":7.6,"y":11908,"v":74.6441,"m":0.252971,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":74.6441,"dc":0.126138,"df":55.8992,"gp":-0},{"t":7.7,"y":11900.4,"v":75.6247,"m":0.256295,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":75.6247,"dc":0.126138,"df":57.4453,"gp":-0},{"t":7.8,"y":11892.8,"v":76.6053,"m":0.259618,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":76.6053,"dc":0.126138,"df":59.0152,"gp":-0},{"t":7.9,"y":11885.1,"v":77.5859,"m":0.262941,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":77.5859,"dc":0.126138,"df":60.6091,"gp":-0},{"t":8,"y":11877.3,"v":78.5665,"m":0.266264,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":78.5665,"dc":0.126138,"df":62.2271,"gp":-0},{"t":8.1,"y":11869.4,"v":79.547,"m":0.269587,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":79.547,"dc":0.126138,"df":63.8693,"gp":-0},{"t":8.2,"y":11861.4,"v":80.5275,"m":0.27291,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":80.5275,"dc":0.126138,"df":65.536,"gp":-0},{"t":8.3,"y":11853.3,"v":81.5081,"m":0.276233,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":81.5081,"dc":0.126138,"df":67.2272,"gp":-0},{"t":8.4,"y":11845.1,"v":82.4886,"m":0.279556,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":82.4886,"dc":0.126138,"df":68.9432,"gp":-0},{"t":8.5,"y":11836.8,"v":83.4691,"m":0.282879,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":83.4691,"dc":0.126138,"df":70.684,"gp":-0},{"t":8.6,"y":11828.4,"v":84.4496,"m":0.286202,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":84.4496,"dc":0.126138,"df":72.4499,"gp":-0},{"t":8.7,"y":11819.9,"v":85.4301,"m":0.289525,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":85.4301,"dc":0.126138,"df":74.2411,"gp":-0},{"t":8.8,"y":11811.3,"v":86.4105,"m":0.292848,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":86.4105,"dc":0.126138,"df":76.0576,"gp":-0},{"t":8.9,"y":11802.6,"v":87.391,"m":0.296171,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":87.391,"dc":0.126138,"df":77.8996,"gp":-0},{"t":9,"y":11793.8,"v":88.3714,"m":0.299493,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":88.3714,"dc":0.126138,"df":79.7674,"gp":-0},{"t":9.1,"y":11785,"v":89.3518,"m":0.302816,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":89.3518,"dc":0.126138,"df":81.6612,"gp":-0},{"t":9.2,"y":11776,"v":90.3322,"m":0.306139,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":90.3322,"dc":0.126138,"df":83.581,"gp":-0},{"t":9.3,"y":11766.9,"v":91.3126,"m":0.309461,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":91.3126,"dc":0.126138,"df":85.527,"gp":-0},{"t":9.4,"y":11757.7,"v":92.293,"m":0.312784,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":92.293,"dc":0.126138,"df":87.4996,"gp":-0},{"t":9.5,"y":11748.4,"v":93.2734,"m":0.316106,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":93.2734,"dc":0.126138,"df":89.4988,"gp":-0},{"t":9.6,"y":11739.1,"v":94.2537,"m":0.319429,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":94.2537,"dc":0.126138,"df":91.5248,"gp":-0},{"t":9.7,"y":11729.6,"v":95.2341,"m":0.322751,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":95.2341,"dc":0.126138,"df":93.5778,"gp":-0},{"t":9.8,"y":11720,"v":96.2144,"m":0.326074,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":96.2144,"dc":0.126138,"df":95.6581,"gp":-0},{"t":9.9,"y":11710.3,"v":97.1947,"m":0.329396,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":97.1947,"dc":0.126138,"df":97.7658,"gp":-0},{"t":10,"y":11700.6,"v":98.175,"m":0.332718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":98.175,"dc":0.126138,"df":99.9011,"gp":-0},{"t":10.1,"y":11690.7,"v":99.1553,"m":0.33604,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":99.1553,"dc":0.126138,"df":102.064,"gp":-0},{"t":10.2,"y":11680.7,"v":100.136,"m":0.339362,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":100.136,"dc":0.126138,"df":104.255,"gp":-0},{"t":10.3,"y":11670.7,"v":101.116,"m":0.342685,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":101.116,"dc":0.126138,"df":106.475,"gp":-0},{"t":10.4,"y":11660.5,"v":102.096,"m":0.346007,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":102.096,"dc":0.126138,"df":108.723,"gp":-0},{"t":10.5,"y":11650.3,"v":103.076,"m":0.349329,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":103.076,"dc":0.126138,"df":110.999,"gp":-0},{"t":10.6,"y":11639.9,"v":104.056,"m":0.35265,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":104.056,"dc":0.126138,"df":113.305,"gp":-0},{"t":10.7,"y":11629.5,"v":105.037,"m":0.355972,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":105.037,"dc":0.126138,"df":115.639,"gp":-0},{"t":10.8,"y":11618.9,"v":106.017,"m":0.359294,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":106.017,"dc":0.126138,"df":118.003,"gp":-0},{"t":10.9,"y":11608.2,"v":106.997,"m":0.362616,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":106.997,"dc":0.126138,"df":120.396,"gp":-0},{"t":11,"y":11597.5,"v":107.977,"m":0.365938,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":107.977,"dc":0.126138,"df":122.819,"gp":-0},{"t":11.1,"y":11586.7,"v":108.957,"m":0.369259,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":108.957,"dc":0.126138,"df":125.273,"gp":-0},{"t":11.2,"y":11575.7,"v":109.937,"m":0.372581,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":109.937,"dc":0.126138,"df":127.756,"gp":-0},{"t":11.3,"y":11564.7,"v":110.917,"m":0.375902,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":110.917,"dc":0.126138,"df":130.27,"gp":-0},{"t":11.4,"y":11553.5,"v":111.897,"m":0.379224,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":111.897,"dc":0.126138,"df":132.815,"gp":-0},{"t":11.5,"y":11542.3,"v":112.877,"m":0.382545,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":112.877,"dc":0.126138,"df":135.39,"gp":-0},{"t":11.6,"y":11530.9,"v":113.857,"m":0.385867,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":113.857,"dc":0.126138,"df":137.997,"gp":-0},{"t":11.7,"y":11519.5,"v":114.837,"m":0.389188,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":114.837,"dc":0.126138,"df":140.635,"gp":-0},{"t":11.8,"y":11508,"v":115.817,"m":0.392509,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":115.817,"dc":0.126138,"df":143.305,"gp":-0},{"t":11.9,"y":11496.4,"v":116.797,"m":0.39583,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":116.797,"dc":0.126138,"df":146.007,"gp":-0},{"t":12,"y":11484.6,"v":117.777,"m":0.399151,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":117.777,"dc":0.126138,"df":148.742,"gp":-0},{"t":12.1,"y":11472.8,"v":118.757,"m":0.402472,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":118.757,"dc":0.126139,"df":151.51,"gp":-0},{"t":12.2,"y":11460.9,"v":119.737,"m":0.405793,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":119.737,"dc":0.126141,"df":154.312,"gp":-0},{"t":12.3,"y":11448.8,"v":120.717,"m":0.409114,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":120.717,"dc":0.126143,"df":157.147,"gp":-0},{"t":12.4,"y":11436.7,"v":121.697,"m":0.412435,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":121.697,"dc":0.126145,"df":160.015,"gp":-0},{"t":12.5,"y":11424.5,"v":122.677,"m":0.415756,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":122.677,"dc":0.126146,"df":162.917,"gp":-0},{"t":12.6,"y":11412.2,"v":123.657,"m":0.419076,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":123.657,"dc":0.126148,"df":165.853,"gp":-0},{"t":12.7,"y":11399.8,"v":124.636,"m":0.422397,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":124.636,"dc":0.12615,"df":168.823,"gp":-0},{"t":12.8,"y":11387.3,"v":125.616,"m":0.425717,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":125.616,"dc":0.126152,"df":171.828,"gp":-0},{"t":12.9,"y":11374.7,"v":126.596,"m":0.429038,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":126.596,"dc":0.126153,"df":174.867,"gp":-0},{"t":13,"y":11361.9,"v":127.576,"m":0.432358,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":127.576,"dc":0.126155,"df":177.942,"gp":-0},{"t":13.1,"y":11349.1,"v":128.555,"m":0.435678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":128.555,"dc":0.126157,"df":181.052,"gp":-0},{"t":13.2,"y":11336.2,"v":129.535,"m":0.438999,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":129.535,"dc":0.126159,"df":184.198,"gp":-0},{"t":13.3,"y":11323.2,"v":130.515,"m":0.442319,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":130.515,"dc":0.12616,"df":187.38,"gp":-0},{"t":13.4,"y":11310.1,"v":131.494,"m":0.445639,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":131.494,"dc":0.126162,"df":190.598,"gp":-0},{"t":13.5,"y":11296.9,"v":132.474,"m":0.448959,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":132.474,"dc":0.126164,"df":193.853,"gp":-0},{"t":13.6,"y":11283.6,"v":133.454,"m":0.452279,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":133.454,"dc":0.126166,"df":197.145,"gp":-0},{"t":13.7,"y":11270.2,"v":134.433,"m":0.455599,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":134.433,"dc":0.126167,"df":200.474,"gp":-0},{"t":13.8,"y":11256.7,"v":135.413,"m":0.458918,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":135.413,"dc":0.126169,"df":203.841,"gp":-0},{"t":13.9,"y":11243.2,"v":136.392,"m":0.462238,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":136.392,"dc":0.126171,"df":207.246,"gp":-0},{"t":14,"y":11229.5,"v":137.372,"m":0.465558,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":137.372,"dc":0.126173,"df":210.689,"gp":-0},{"t":14.1,"y":11215.7,"v":138.351,"m":0.468877,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":138.351,"dc":0.126174,"df":214.17,"gp":-0},{"t":14.2,"y":11201.8,"v":139.331,"m":0.472196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":139.331,"dc":0.126176,"df":217.691,"gp":-0},{"t":14.3,"y":11187.8,"v":140.31,"m":0.475516,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":140.31,"dc":0.126178,"df":221.251,"gp":-0},{"t":14.4,"y":11173.7,"v":141.29,"m":0.478835,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":141.29,"dc":0.12618,"df":224.851,"gp":-0},{"t":14.5,"y":11159.6,"v":142.269,"m":0.482154,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":142.269,"dc":0.126181,"df":228.491,"gp":-0},{"t":14.6,"y":11145.3,"v":143.248,"m":0.485473,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":143.248,"dc":0.126183,"df":232.171,"gp":-0},{"t":14.7,"y":11130.9,"v":144.228,"m":0.488792,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":144.228,"dc":0.126185,"df":235.892,"gp":-0},{"t":14.8,"y":11116.4,"v":145.207,"m":0.492111,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":145.207,"dc":0.126187,"df":239.654,"gp":-0},{"t":14.9,"y":11101.9,"v":146.186,"m":0.49543,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":146.186,"dc":0.126188,"df":243.458,"gp":-0},{"t":15,"y":11087.2,"v":147.166,"m":0.498749,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":147.166,"dc":0.12619,"df":247.304,"gp":-0},{"t":15.1,"y":11072.4,"v":148.145,"m":0.502067,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":148.145,"dc":0.126192,"df":251.191,"gp":-0},{"t":15.2,"y":11057.6,"v":149.124,"m":0.505386,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":149.124,"dc":0.126194,"df":255.122,"gp":-0},{"t":15.3,"y":11042.6,"v":150.103,"m":0.508704,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":150.103,"dc":0.126195,"df":259.095,"gp":-0},{"t":15.4,"y":11027.6,"v":151.082,"m":0.512022,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":151.082,"dc":0.126197,"df":263.112,"gp":-0},{"t":15.5,"y":11012.4,"v":152.061,"m":0.515289,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":152.061,"dc":0.126199,"df":266.983,"gp":-0},{"t":15.6,"y":10997.1,"v":153.04,"m":0.518489,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":153.04,"dc":0.126201,"df":270.961,"gp":-0},{"t":15.7,"y":10981.8,"v":154.019,"m":0.521686,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":154.019,"dc":0.126202,"df":274.979,"gp":-0},{"t":15.8,"y":10966.3,"v":154.999,"m":0.524881,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":154.999,"dc":0.126204,"df":279.037,"gp":-0},{"t":15.9,"y":10950.8,"v":155.978,"m":0.528074,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":155.978,"dc":0.126206,"df":283.136,"gp":-0},{"t":16,"y":10935.1,"v":156.956,"m":0.531264,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":156.956,"dc":0.126207,"df":287.275,"gp":-0},{"t":16.1,"y":10919.4,"v":157.935,"m":0.534452,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":157.935,"dc":0.126209,"df":291.456,"gp":-0},{"t":16.2,"y":10903.6,"v":158.914,"m":0.537638,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":158.914,"dc":0.126211,"df":295.678,"gp":-0},{"t":16.3,"y":10887.6,"v":159.893,"m":0.540821,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":159.893,"dc":0.126212,"df":299.941,"gp":-0},{"t":16.4,"y":10871.6,"v":160.872,"m":0.544002,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":160.872,"dc":0.126214,"df":304.247,"gp":-0},{"t":16.5,"y":10855.4,"v":161.851,"m":0.547181,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":161.851,"dc":0.126216,"df":308.595,"gp":-0},{"t":16.6,"y":10839.2,"v":162.83,"m":0.550357,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":162.83,"dc":0.126217,"df":312.986,"gp":-0},{"t":16.7,"y":10822.9,"v":163.808,"m":0.55353,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":163.808,"dc":0.126219,"df":317.419,"gp":-0},{"t":16.8,"y":10806.4,"v":164.787,"m":0.556702,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":164.787,"dc":0.126221,"df":321.897,"gp":-0},{"t":16.9,"y":10789.9,"v":165.766,"m":0.559871,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":165.766,"dc":0.126223,"df":326.417,"gp":-0},{"t":17,"y":10773.3,"v":166.744,"m":0.563037,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":166.744,"dc":0.126224,"df":330.982,"gp":-0},{"t":17.1,"y":10756.6,"v":167.723,"m":0.566201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":167.723,"dc":0.126226,"df":335.591,"gp":-0},{"t":17.2,"y":10739.7,"v":168.702,"m":0.569362,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":168.702,"dc":0.126228,"df":340.245,"gp":-0},{"t":17.3,"y":10722.8,"v":169.68,"m":0.572521,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":169.68,"dc":0.126229,"df":344.944,"gp":-0},{"t":17.4,"y":10705.8,"v":170.659,"m":0.575678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":170.659,"dc":0.126231,"df":349.689,"gp":-0},{"t":17.5,"y":10688.7,"v":171.637,"m":0.578832,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":171.637,"dc":0.126233,"df":354.479,"gp":-0},{"t":17.6,"y":10671.5,"v":172.616,"m":0.581983,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":172.616,"dc":0.126234,"df":359.316,"gp":-0},{"t":17.7,"y":10654.2,"v":173.594,"m":0.585132,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":173.594,"dc":0.126236,"df":364.199,"gp":-0},{"t":17.8,"y":10636.8,"v":174.572,"m":0.588279,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":174.572,"dc":0.126238,"df":369.129,"gp":-0},{"t":17.9,"y":10619.3,"v":175.551,"m":0.591422,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":175.551,"dc":0.126239,"df":374.106,"gp":-0},{"t":18,"y":10601.7,"v":176.529,"m":0.594564,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":176.529,"dc":0.126241,"df":379.13,"gp":-0},{"t":18.1,"y":10584,"v":177.507,"m":0.597702,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":177.507,"dc":0.126243,"df":384.203,"gp":-0},{"t":18.2,"y":10566.2,"v":178.486,"m":0.600838,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":178.486,"dc":0.126246,"df":389.331,"gp":-0},{"t":18.3,"y":10548.3,"v":179.464,"m":0.603972,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":179.464,"dc":0.126256,"df":394.527,"gp":-0},{"t":18.4,"y":10530.3,"v":180.442,"m":0.607103,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":180.442,"dc":0.126266,"df":399.773,"gp":-0},{"t":18.5,"y":10512.2,"v":181.42,"m":0.610231,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":181.42,"dc":0.126276,"df":405.069,"gp":-0},{"t":18.6,"y":10494,"v":182.398,"m":0.613357,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":182.398,"dc":0.126286,"df":410.416,"gp":-0},{"t":18.7,"y":10475.7,"v":183.376,"m":0.61648,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":183.376,"dc":0.126296,"df":415.813,"gp":-0},{"t":18.8,"y":10457.3,"v":184.354,"m":0.6196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":184.354,"dc":0.126306,"df":421.262,"gp":-0},{"t":18.9,"y":10438.8,"v":185.332,"m":0.622718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":185.332,"dc":0.126316,"df":426.763,"gp":-0},{"t":19,"y":10420.2,"v":186.31,"m":0.625833,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":186.31,"dc":0.126326,"df":432.317,"gp":-0},{"t":19.1,"y":10401.6,"v":187.288,"m":0.628945,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":187.288,"dc":0.126336,"df":437.923,"gp":-0},{"t":19.2,"y":10382.8,"v":188.266,"m":0.632054,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":188.266,"dc":0.126345,"df":443.582,"gp":-0},{"t":19.3,"y":10363.9,"v":189.244,"m":0.635161,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":189.244,"dc":0.126355,"df":449.295,"gp":-0},{"t":19.4,"y":10344.9,"v":190.221,"m":0.638265,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":190.221,"dc":0.126365,"df":455.061,"gp":-0},{"t":19.5,"y":10325.9,"v":191.199,"m":0.641367,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":191.199,"dc":0.126375,"df":460.883,"gp":-0},{"t":19.6,"y":10306.7,"v":192.177,"m":0.644465,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":192.177,"dc":0.126385,"df":466.759,"gp":-0},{"t":19.7,"y":10287.4,"v":193.155,"m":0.647561,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":193.155,"dc":0.126395,"df":472.69,"gp":-0},{"t":19.8,"y":10268.1,"v":194.132,"m":0.650655,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":194.132,"dc":0.126404,"df":478.677,"gp":-0},{"t":19.9,"y":10248.6,"v":195.11,"m":0.653745,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":195.11,"dc":0.126414,"df":484.721,"gp":-0},{"t":20,"y":10229,"v":196.087,"m":0.656832,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":196.087,"dc":0.126424,"df":490.821,"gp":-0},{"t":20.1,"y":10209.4,"v":197.065,"m":0.659917,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":197.065,"dc":0.126434,"df":496.978,"gp":-0},{"t":20.2,"y":10189.6,"v":198.042,"m":0.662999,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":198.042,"dc":0.126444,"df":503.193,"gp":-0},{"t":20.3,"y":10169.8,"v":199.019,"m":0.666078,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":199.019,"dc":0.126453,"df":509.466,"gp":-0},{"t":20.4,"y":10149.8,"v":199.997,"m":0.669155,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":199.997,"dc":0.126463,"df":515.798,"gp":-0},{"t":20.5,"y":10129.8,"v":200.974,"m":0.672228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":200.974,"dc":0.126473,"df":522.189,"gp":-0},{"t":20.6,"y":10109.6,"v":201.951,"m":0.675299,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":201.951,"dc":0.126483,"df":528.639,"gp":-0},{"t":20.7,"y":10089.4,"v":202.929,"m":0.678366,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":202.929,"dc":0.126492,"df":535.149,"gp":-0},{"t":20.8,"y":10069,"v":203.906,"m":0.681431,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":203.906,"dc":0.126502,"df":541.72,"gp":-0},{"t":20.9,"y":10048.6,"v":204.883,"m":0.684493,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":204.883,"dc":0.126512,"df":548.352,"gp":-0},{"t":21,"y":10028.1,"v":205.86,"m":0.687552,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":205.86,"dc":0.126521,"df":555.045,"gp":-0},{"t":21.1,"y":10007.4,"v":206.837,"m":0.690608,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":206.837,"dc":0.126531,"df":561.801,"gp":-0},{"t":21.2,"y":9986.69,"v":207.814,"m":0.693662,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":207.814,"dc":0.126541,"df":568.619,"gp":-0},{"t":21.3,"y":9965.86,"v":208.791,"m":0.696712,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":208.791,"dc":0.126551,"df":575.5,"gp":-0},{"t":21.4,"y":9944.93,"v":209.768,"m":0.69976,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":209.768,"dc":0.12656,"df":582.444,"gp":-0},{"t":21.5,"y":9923.91,"v":210.744,"m":0.702804,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":210.744,"dc":0.126647,"df":589.812,"gp":-0},{"t":21.6,"y":9902.79,"v":211.721,"m":0.705845,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":211.721,"dc":0.12674,"df":597.283,"gp":-0},{"t":21.7,"y":9881.56,"v":212.698,"m":0.708884,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":212.698,"dc":0.126833,"df":604.829,"gp":-0},{"t":21.8,"y":9860.25,"v":213.675,"m":0.71192,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":213.675,"dc":0.126926,"df":612.449,"gp":-0},{"t":21.9,"y":9838.83,"v":214.651,"m":0.714952,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":214.651,"dc":0.127019,"df":620.145,"gp":-0},{"t":22,"y":9817.32,"v":215.628,"m":0.717982,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":215.628,"dc":0.127112,"df":627.917,"gp":-0},{"t":22.1,"y":9795.7,"v":216.604,"m":0.721008,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":216.604,"dc":0.127205,"df":635.766,"gp":-0},{"t":22.2,"y":9773.99,"v":217.581,"m":0.724032,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":217.581,"dc":0.127298,"df":643.693,"gp":-0},{"t":22.3,"y":9752.19,"v":218.557,"m":0.727052,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":218.557,"dc":0.12739,"df":651.697,"gp":-0},{"t":22.4,"y":9730.28,"v":219.533,"m":0.73007,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":219.533,"dc":0.127483,"df":659.78,"gp":-0},{"t":22.5,"y":9708.28,"v":220.51,"m":0.733084,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":220.51,"dc":0.127575,"df":667.943,"gp":-0},{"t":22.6,"y":9686.18,"v":221.486,"m":0.736095,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":221.486,"dc":0.127668,"df":676.186,"gp":-0},{"t":22.7,"y":9663.98,"v":222.462,"m":0.739103,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":222.462,"dc":0.12776,"df":684.51,"gp":-0},{"t":22.8,"y":9641.69,"v":223.438,"m":0.742109,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":223.438,"dc":0.127852,"df":692.916,"gp":-0},{"t":22.9,"y":9619.3,"v":224.414,"m":0.745111,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":224.414,"dc":0.127944,"df":701.404,"gp":-0},{"t":23,"y":9596.81,"v":225.39,"m":0.74811,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":225.39,"dc":0.128036,"df":709.975,"gp":-0},{"t":23.1,"y":9574.22,"v":226.366,"m":0.751105,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":226.366,"dc":0.128128,"df":718.629,"gp":-0},{"t":23.2,"y":9551.53,"v":227.342,"m":0.754098,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":227.342,"dc":0.12822,"df":727.369,"gp":-0},{"t":23.3,"y":9528.75,"v":228.317,"m":0.757088,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":228.317,"dc":0.128311,"df":736.193,"gp":-0},{"t":23.4,"y":9505.87,"v":229.293,"m":0.760074,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":229.293,"dc":0.128403,"df":745.104,"gp":-0},{"t":23.5,"y":9482.89,"v":230.269,"m":0.763057,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":230.269,"dc":0.128494,"df":754.101,"gp":-0},{"t":23.6,"y":9459.82,"v":231.244,"m":0.766037,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":231.244,"dc":0.128586,"df":763.186,"gp":-0},{"t":23.7,"y":9436.64,"v":232.22,"m":0.769014,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":232.22,"dc":0.128677,"df":772.359,"gp":-0},{"t":23.8,"y":9413.37,"v":233.195,"m":0.771988,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":233.195,"dc":0.128768,"df":781.622,"gp":-0},{"t":23.9,"y":9390,"v":234.171,"m":0.774959,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":234.171,"dc":0.128859,"df":790.974,"gp":-0},{"t":24,"y":9366.54,"v":235.146,"m":0.777926,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":235.146,"dc":0.12895,"df":800.416,"gp":-0},{"t":24.1,"y":9342.97,"v":236.121,"m":0.78089,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":236.121,"dc":0.129041,"df":809.951,"gp":-0},{"t":24.2,"y":9319.31,"v":237.097,"m":0.783851,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":237.097,"dc":0.129132,"df":819.577,"gp":-0},{"t":24.3,"y":9295.56,"v":238.072,"m":0.786809,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":238.072,"dc":0.129223,"df":829.296,"gp":-0},{"t":24.4,"y":9271.7,"v":239.047,"m":0.789764,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":239.047,"dc":0.129313,"df":839.11,"gp":-0},{"t":24.5,"y":9247.75,"v":240.022,"m":0.792715,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":240.022,"dc":0.129404,"df":849.018,"gp":-0},{"t":24.6,"y":9223.7,"v":240.997,"m":0.795663,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":240.997,"dc":0.129494,"df":859.021,"gp":-0},{"t":24.7,"y":9199.55,"v":241.971,"m":0.798607,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":241.971,"dc":0.129584,"df":869.121,"gp":-0},{"t":24.8,"y":9175.3,"v":242.946,"m":0.801549,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":242.946,"dc":0.129758,"df":879.884,"gp":-0},{"t":24.9,"y":9150.96,"v":243.921,"m":0.804487,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":243.921,"dc":0.130007,"df":891.272,"gp":-0},{"t":25,"y":9126.52,"v":244.895,"m":0.807422,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":244.895,"dc":0.130255,"df":902.78,"gp":-0},{"t":25.1,"y":9101.98,"v":245.87,"m":0.810353,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":245.87,"dc":0.130503,"df":914.412,"gp":-0},{"t":25.2,"y":9077.34,"v":246.844,"m":0.813282,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":246.844,"dc":0.130751,"df":926.167,"gp":-0},{"t":25.3,"y":9052.61,"v":247.819,"m":0.816206,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":247.819,"dc":0.130998,"df":938.047,"gp":-0},{"t":25.4,"y":9027.78,"v":248.793,"m":0.819128,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":248.793,"dc":0.131245,"df":950.053,"gp":-0},{"t":25.5,"y":9002.85,"v":249.767,"m":0.822046,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":249.767,"dc":0.131492,"df":962.187,"gp":-0},{"t":25.6,"y":8977.83,"v":250.741,"m":0.824961,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":250.741,"dc":0.131738,"df":974.449,"gp":-0},{"t":25.7,"y":8952.7,"v":251.715,"m":0.827872,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":251.715,"dc":0.131985,"df":986.841,"gp":-0},{"t":25.8,"y":8927.48,"v":252.689,"m":0.83078,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":252.689,"dc":0.132231,"df":999.363,"gp":-0},{"t":25.9,"y":8902.16,"v":253.663,"m":0.833685,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":253.663,"dc":0.132476,"df":1012.02,"gp":-0},{"t":26,"y":8876.75,"v":254.637,"m":0.836586,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":254.637,"dc":0.132722,"df":1024.81,"gp":-0},{"t":26.1,"y":8851.24,"v":255.61,"m":0.839484,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":255.61,"dc":0.132967,"df":1037.73,"gp":-0},{"t":26.2,"y":8825.63,"v":256.584,"m":0.842378,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":256.584,"dc":0.133212,"df":1050.79,"gp":-0},{"t":26.3,"y":8799.92,"v":257.557,"m":0.845269,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":257.557,"dc":0.133456,"df":1063.98,"gp":-0},{"t":26.4,"y":8774.12,"v":258.531,"m":0.848156,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":258.531,"dc":0.1337,"df":1077.32,"gp":-0},{"t":26.5,"y":8748.21,"v":259.504,"m":0.85104,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":259.504,"dc":0.134081,"df":1091.9,"gp":-0},{"t":26.6,"y":8722.22,"v":260.477,"m":0.853921,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":260.477,"dc":0.134702,"df":1108.63,"gp":-0},{"t":26.7,"y":8696.12,"v":261.45,"m":0.856798,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":261.45,"dc":0.135323,"df":1125.57,"gp":-0},{"t":26.8,"y":8669.93,"v":262.423,"m":0.859671,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":262.423,"dc":0.135942,"df":1142.72,"gp":-0},{"t":26.9,"y":8643.63,"v":263.396,"m":0.862541,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":263.396,"dc":0.136561,"df":1160.07,"gp":-0},{"t":27,"y":8617.25,"v":264.368,"m":0.865407,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":264.368,"dc":0.13718,"df":1177.63,"gp":-0},{"t":27.1,"y":8590.76,"v":265.341,"m":0.86827,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":265.341,"dc":0.137797,"df":1195.41,"gp":-0},{"t":27.2,"y":8564.18,"v":266.313,"m":0.871129,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":266.313,"dc":0.138414,"df":1213.4,"gp":-0},{"t":27.3,"y":8537.5,"v":267.286,"m":0.873984,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":267.286,"dc":0.13903,"df":1231.6,"gp":-0},{"t":27.4,"y":8510.72,"v":268.258,"m":0.876836,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":268.258,"dc":0.139645,"df":1250.03,"gp":-0},{"t":27.5,"y":8483.85,"v":269.23,"m":0.879684,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":269.23,"dc":0.140259,"df":1268.68,"gp":-0},{"t":27.6,"y":8456.88,"v":270.202,"m":0.882529,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":270.202,"dc":0.140873,"df":1287.55,"gp":-0},{"t":27.7,"y":8429.81,"v":271.173,"m":0.885369,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":271.173,"dc":0.141485,"df":1306.64,"gp":-0},{"t":27.8,"y":8402.64,"v":272.145,"m":0.888207,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":272.145,"dc":0.142097,"df":1325.97,"gp":-0},{"t":27.9,"y":8375.38,"v":273.116,"m":0.89104,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":273.116,"dc":0.142709,"df":1345.52,"gp":-0},{"t":28,"y":8348.02,"v":274.088,"m":0.89387,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":274.088,"dc":0.143319,"df":1365.3,"gp":-0},{"t":28.1,"y":8320.56,"v":275.059,"m":0.896696,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":275.059,"dc":0.143928,"df":1385.32,"gp":-0},{"t":28.2,"y":8293.01,"v":276.03,"m":0.899519,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":276.03,"dc":0.144537,"df":1405.58,"gp":-0},{"t":28.3,"y":8265.35,"v":277.001,"m":0.902338,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":277.001,"dc":0.146084,"df":1435.3,"gp":-0},{"t":28.4,"y":8237.61,"v":277.971,"m":0.905152,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":277.971,"dc":0.147822,"df":1467.36,"gp":-0},{"t":28.5,"y":8209.76,"v":278.942,"m":0.907963,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":278.942,"dc":0.149558,"df":1499.87,"gp":-0},{"t":28.6,"y":8181.82,"v":279.912,"m":0.91077,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":279.912,"dc":0.151291,"df":1532.85,"gp":-0},{"t":28.7,"y":8153.78,"v":280.882,"m":0.913572,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":280.882,"dc":0.153022,"df":1566.29,"gp":-0},{"t":28.8,"y":8125.64,"v":281.852,"m":0.916371,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":281.852,"dc":0.15475,"df":1600.21,"gp":-0},{"t":28.9,"y":8097.41,"v":282.821,"m":0.919166,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":282.821,"dc":0.156475,"df":1634.61,"gp":-0},{"t":29,"y":8069.08,"v":283.79,"m":0.921956,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":283.79,"dc":0.158198,"df":1669.48,"gp":-0},{"t":29.1,"y":8040.65,"v":284.759,"m":0.924743,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":284.759,"dc":0.159919,"df":1704.85,"gp":-0},{"t":29.2,"y":8012.12,"v":285.728,"m":0.927525,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":285.728,"dc":0.161637,"df":1740.7,"gp":-0},{"t":29.3,"y":7983.5,"v":286.696,"m":0.930303,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":286.696,"dc":0.163353,"df":1777.06,"gp":-0},{"t":29.4,"y":7954.79,"v":287.664,"m":0.933077,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":287.664,"dc":0.165066,"df":1813.91,"gp":-0},{"t":29.5,"y":7925.97,"v":288.632,"m":0.935847,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":288.632,"dc":0.166776,"df":1851.27,"gp":-0},{"t":29.6,"y":7897.06,"v":289.6,"m":0.938613,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":289.6,"dc":0.168484,"df":1889.15,"gp":-0},{"t":29.7,"y":7868.05,"v":290.567,"m":0.941375,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":290.567,"dc":0.170189,"df":1927.54,"gp":-0},{"t":29.8,"y":7838.95,"v":291.534,"m":0.944132,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":291.534,"dc":0.171892,"df":1966.46,"gp":-0},{"t":29.9,"y":7809.74,"v":292.501,"m":0.946886,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":292.501,"dc":0.173592,"df":2005.9,"gp":-0},{"t":30,"y":7780.45,"v":293.468,"m":0.949635,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":293.468,"dc":0.175289,"df":2045.88,"gp":-0},{"t":30.1,"y":7751.05,"v":294.434,"m":0.952379,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":294.434,"dc":0.18222,"df":2148.12,"gp":-0},{"t":30.2,"y":7721.56,"v":295.399,"m":0.955117,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":295.399,"dc":0.189939,"df":2261.55,"gp":-0},{"t":30.3,"y":7691.97,"v":296.364,"m":0.95785,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":296.364,"dc":0.197641,"df":2376.78,"gp":-0},{"t":30.4,"y":7662.29,"v":297.327,"m":0.960576,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":297.327,"dc":0.205326,"df":2493.85,"gp":-0},{"t":30.5,"y":7632.51,"v":298.29,"m":0.963296,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":298.29,"dc":0.212994,"df":2612.75,"gp":-0},{"t":30.6,"y":7602.63,"v":299.252,"m":0.96601,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":299.252,"dc":0.220645,"df":2733.52,"gp":-0},{"t":30.7,"y":7572.65,"v":300.213,"m":0.968719,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":300.213,"dc":0.228279,"df":2856.16,"gp":-0},{"t":30.8,"y":7542.59,"v":301.173,"m":0.971421,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":301.173,"dc":0.235895,"df":2980.7,"gp":-0},{"t":30.9,"y":7512.42,"v":302.132,"m":0.974116,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":302.132,"dc":0.243494,"df":3107.14,"gp":-0},{"t":31,"y":7482.16,"v":303.091,"m":0.976806,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":303.091,"dc":0.251076,"df":3235.51,"gp":-0},{"t":31.1,"y":7451.8,"v":304.048,"m":0.979489,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":304.048,"dc":0.258639,"df":3365.82,"gp":-0},{"t":31.2,"y":7421.35,"v":305.005,"m":0.982166,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":305.005,"dc":0.266185,"df":3498.09,"gp":-0},{"t":31.3,"y":7390.8,"v":305.96,"m":0.984837,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":305.96,"dc":0.273713,"df":3632.33,"gp":-0},{"t":31.4,"y":7360.16,"v":306.915,"m":0.987501,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":306.915,"dc":0.281223,"df":3768.56,"gp":-0},{"t":31.5,"y":7329.42,"v":307.868,"m":0.990159,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":307.868,"dc":0.288714,"df":3906.79,"gp":-0},{"t":31.6,"y":7298.58,"v":308.821,"m":0.99281,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":308.821,"dc":0.296187,"df":4047.05,"gp":-0},{"t":31.7,"y":7267.65,"v":309.772,"m":0.995454,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":309.772,"dc":0.303642,"df":4189.34,"gp":-0},{"t":31.8,"y":7236.63,"v":310.723,"m":0.998092,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":310.723,"dc":0.311078,"df":4333.69,"gp":-0},{"t":31.88,"y":7211.74,"v":311.483,"m":1.0002,"p":0,"sb":true,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":311.483,"dc":0.316883,"df":4448.84,"gp":-0},{"t":31.9,"y":7205.51,"v":311.673,"m":1.00072,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":311.673,"dc":0.318019,"df":4473.42,"gp":-0},{"t":32,"y":7174.29,"v":312.621,"m":1.00335,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":312.621,"dc":0.323693,"df":4597.36,"gp":-0},{"t":32.1,"y":7142.99,"v":313.569,"m":1.00597,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":313.569,"dc":0.329353,"df":4723.02,"gp":-0},{"t":32.2,"y":7111.58,"v":314.516,"m":1.00858,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":314.516,"dc":0.334999,"df":4850.41,"gp":-0},{"t":32.3,"y":7080.08,"v":315.462,"m":1.01119,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":315.462,"dc":0.340632,"df":4979.54,"gp":-0},{"t":32.4,"y":7048.49,"v":316.406,"m":1.01379,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":316.406,"dc":0.346252,"df":5110.42,"gp":-0},{"t":32.5,"y":7016.8,"v":317.351,"m":1.01638,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":317.351,"dc":0.351858,"df":5243.08,"gp":-0},{"t":32.6,"y":6985.02,"v":318.294,"m":1.01897,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":318.294,"dc":0.35745,"df":5377.53,"gp":-0},{"t":32.7,"y":6953.14,"v":319.236,"m":1.02155,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":319.236,"dc":0.363028,"df":5513.77,"gp":-0},{"t":32.8,"y":6921.17,"v":320.177,"m":1.02412,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":320.177,"dc":0.368593,"df":5651.83,"gp":-0},{"t":32.9,"y":6889.11,"v":321.117,"m":1.02669,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":321.117,"dc":0.374143,"df":5791.72,"gp":-0},{"t":33,"y":6856.95,"v":322.056,"m":1.02925,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":322.056,"dc":0.379679,"df":5933.44,"gp":-0},{"t":33.1,"y":6824.7,"v":322.994,"m":1.03181,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":322.994,"dc":0.385202,"df":6077.03,"gp":-0},{"t":33.2,"y":6792.35,"v":323.931,"m":1.03436,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":323.931,"dc":0.39071,"df":6222.49,"gp":-0},{"t":33.3,"y":6759.91,"v":324.867,"m":1.0369,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":324.867,"dc":0.396203,"df":6369.83,"gp":-0},{"t":33.4,"y":6727.38,"v":325.802,"m":1.03944,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":325.802,"dc":0.401682,"df":6519.07,"gp":-0},{"t":33.5,"y":6694.75,"v":326.736,"m":1.04196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":326.736,"dc":0.407147,"df":6670.22,"gp":-0},{"t":33.6,"y":6662.03,"v":327.669,"m":1.04449,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":327.669,"dc":0.412597,"df":6823.3,"gp":-0},{"t":33.7,"y":6629.22,"v":328.601,"m":1.047,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":328.601,"dc":0.418033,"df":6978.32,"gp":-0},{"t":33.8,"y":6596.31,"v":329.531,"m":1.04951,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":329.531,"dc":0.423453,"df":7135.3,"gp":-0},{"t":33.9,"y":6563.31,"v":330.461,"m":1.05201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":330.461,"dc":0.424594,"df":7221.72,"gp":-0},{"t":34,"y":6530.22,"v":331.39,"m":1.05451,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":331.39,"dc":0.424694,"df":7291.18,"gp":-0},{"t":34.1,"y":6497.03,"v":332.319,"m":1.057,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":332.319,"dc":0.424794,"df":7361.22,"gp":-0},{"t":34.2,"y":6463.75,"v":333.247,"m":1.05949,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":333.247,"dc":0.424894,"df":7431.85,"gp":-0},{"t":34.3,"y":6430.38,"v":334.175,"m":1.06197,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":334.175,"dc":0.424994,"df":7503.06,"gp":-0},{"t":34.4,"y":6396.92,"v":335.102,"m":1.06445,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":335.102,"dc":0.425094,"df":7574.87,"gp":-0},{"t":34.5,"y":6363.36,"v":336.028,"m":1.06692,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":336.028,"dc":0.425193,"df":7647.27,"gp":-0},{"t":34.6,"y":6329.71,"v":336.955,"m":1.06939,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":336.955,"dc":0.425292,"df":7720.28,"gp":-0},{"t":34.7,"y":6295.97,"v":337.88,"m":1.07185,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":337.88,"dc":0.425391,"df":7793.89,"gp":-0},{"t":34.8,"y":6262.14,"v":338.805,"m":1.07431,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":338.805,"dc":0.42549,"df":7868.11,"gp":-0},{"t":34.9,"y":6228.21,"v":339.73,"m":1.07676,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":339.73,"dc":0.425588,"df":7942.95,"gp":-0},{"t":35,"y":6194.19,"v":340.654,"m":1.07921,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":340.654,"dc":0.425687,"df":8018.4,"gp":-0},{"t":35.1,"y":6160.08,"v":341.577,"m":1.08165,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":341.577,"dc":0.425785,"df":8094.48,"gp":-0},{"t":35.2,"y":6125.88,"v":342.5,"m":1.08409,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":342.5,"dc":0.425883,"df":8171.19,"gp":-0},{"t":35.3,"y":6091.58,"v":343.422,"m":1.08652,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":343.422,"dc":0.425981,"df":8248.53,"gp":-0},{"t":35.4,"y":6057.19,"v":344.344,"m":1.08895,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":344.344,"dc":0.426078,"df":8326.51,"gp":-0},{"t":35.5,"y":6022.71,"v":345.265,"m":1.09137,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":345.265,"dc":0.426175,"df":8405.14,"gp":-0},{"t":35.6,"y":5988.14,"v":346.186,"m":1.09379,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":346.186,"dc":0.426273,"df":8484.41,"gp":-0},{"t":35.7,"y":5953.47,"v":347.106,"m":1.09621,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":347.106,"dc":0.42637,"df":8564.33,"gp":-0},{"t":35.8,"y":5918.72,"v":348.026,"m":1.09861,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":348.026,"dc":0.426466,"df":8644.91,"gp":-0},{"t":35.9,"y":5883.87,"v":348.945,"m":1.10102,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":348.945,"dc":0.426398,"df":8722.79,"gp":-0},{"t":36,"y":5848.93,"v":349.863,"m":1.10341,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":349.863,"dc":0.426107,"df":8796.66,"gp":-0},{"t":36.1,"y":5813.9,"v":350.781,"m":1.10581,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":350.781,"dc":0.425816,"df":8871.07,"gp":-0},{"t":36.2,"y":5778.77,"v":351.698,"m":1.10819,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":351.698,"dc":0.425526,"df":8946.04,"gp":-0},{"t":36.3,"y":5743.56,"v":352.615,"m":1.11058,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":352.615,"dc":0.425236,"df":9021.55,"gp":-0},{"t":36.4,"y":5708.25,"v":353.532,"m":1.11295,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":353.532,"dc":0.424947,"df":9097.62,"gp":-0},{"t":36.5,"y":5672.85,"v":354.447,"m":1.11533,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":354.447,"dc":0.424658,"df":9174.25,"gp":-0},{"t":36.6,"y":5637.36,"v":355.363,"m":1.11769,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":355.363,"dc":0.42437,"df":9251.44,"gp":-0},{"t":36.7,"y":5601.78,"v":356.277,"m":1.12006,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":356.277,"dc":0.424083,"df":9329.2,"gp":-0},{"t":36.8,"y":5566.1,"v":357.191,"m":1.12242,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":357.191,"dc":0.423796,"df":9407.53,"gp":-0},{"t":36.9,"y":5530.34,"v":358.105,"m":1.12477,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":358.105,"dc":0.42351,"df":9486.43,"gp":-0},{"t":37,"y":5494.48,"v":359.018,"m":1.12712,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":359.018,"dc":0.423225,"df":9565.91,"gp":-0},{"t":37.1,"y":5458.53,"v":359.93,"m":1.12946,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":359.93,"dc":0.42294,"df":9645.98,"gp":-0},{"t":37.2,"y":5422.5,"v":360.842,"m":1.1318,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":360.842,"dc":0.422656,"df":9726.63,"gp":-0},{"t":37.3,"y":5386.37,"v":361.753,"m":1.13413,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":361.753,"dc":0.422372,"df":9807.87,"gp":-0},{"t":37.4,"y":5350.15,"v":362.664,"m":1.13646,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":362.664,"dc":0.422089,"df":9889.7,"gp":-0},{"t":37.5,"y":5313.83,"v":363.574,"m":1.13878,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":363.574,"dc":0.421807,"df":9972.13,"gp":-0},{"t":37.6,"y":5277.43,"v":364.483,"m":1.1411,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":364.483,"dc":0.421525,"df":10055.2,"gp":-0},{"t":37.7,"y":5240.94,"v":365.392,"m":1.14341,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":365.392,"dc":0.421244,"df":10138.8,"gp":-0},{"t":37.8,"y":5204.35,"v":366.301,"m":1.14572,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":366.301,"dc":0.420963,"df":10223,"gp":-0},{"t":37.9,"y":5167.68,"v":367.208,"m":1.14802,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":367.208,"dc":0.420683,"df":10307.9,"gp":-0},{"t":38,"y":5130.91,"v":368.115,"m":1.15032,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":368.115,"dc":0.420404,"df":10393.4,"gp":-0},{"t":38.1,"y":5094.05,"v":369.022,"m":1.15261,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":369.022,"dc":0.420125,"df":10479.5,"gp":-0},{"t":38.2,"y":5057.11,"v":369.928,"m":1.15489,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":369.928,"dc":0.419847,"df":10566.2,"gp":-0},{"t":38.3,"y":5020.07,"v":370.833,"m":1.15717,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":370.833,"dc":0.41957,"df":10653.6,"gp":-0},{"t":38.4,"y":4982.94,"v":371.737,"m":1.15945,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":371.737,"dc":0.419293,"df":10741.6,"gp":-0},{"t":38.5,"y":4945.72,"v":372.641,"m":1.16172,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":372.641,"dc":0.419017,"df":10830.2,"gp":-0},{"t":38.6,"y":4908.41,"v":373.545,"m":1.16399,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":373.545,"dc":0.418742,"df":10919.5,"gp":-0},{"t":38.7,"y":4871.01,"v":374.447,"m":1.16625,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":374.447,"dc":0.418467,"df":11009.4,"gp":-0},{"t":38.8,"y":4833.52,"v":375.349,"m":1.1685,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":375.349,"dc":0.418192,"df":11100,"gp":-0},{"t":38.9,"y":4795.94,"v":376.251,"m":1.17075,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":376.251,"dc":0.417919,"df":11191.2,"gp":-0},{"t":39,"y":4758.27,"v":377.151,"m":1.173,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":377.151,"dc":0.417646,"df":11283.1,"gp":-0},{"t":39.1,"y":4720.51,"v":378.052,"m":1.17524,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":378.052,"dc":0.417374,"df":11375.6,"gp":-0},{"t":39.2,"y":4682.66,"v":378.951,"m":1.17747,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":378.951,"dc":0.417102,"df":11468.9,"gp":-0},{"t":39.3,"y":4644.72,"v":379.85,"m":1.1797,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":379.85,"dc":0.416831,"df":11562.8,"gp":-0},{"t":39.4,"y":4606.69,"v":380.748,"m":1.18193,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":380.748,"dc":0.41656,"df":11657.3,"gp":-0},{"t":39.5,"y":4568.57,"v":381.645,"m":1.18414,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":381.645,"dc":0.416291,"df":11752.6,"gp":-0},{"t":39.6,"y":4530.36,"v":382.542,"m":1.18636,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":382.542,"dc":0.416022,"df":11848.5,"gp":-0},{"t":39.7,"y":4492.06,"v":383.438,"m":1.18857,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":383.438,"dc":0.415753,"df":11945.2,"gp":-0},{"t":39.8,"y":4453.68,"v":384.333,"m":1.19077,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":384.333,"dc":0.415485,"df":12042.5,"gp":-0},{"t":39.9,"y":4415.2,"v":385.228,"m":1.19297,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":385.228,"dc":0.415218,"df":12140.5,"gp":-0},{"t":40,"y":4376.63,"v":386.122,"m":1.19516,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":386.122,"dc":0.414952,"df":12239.3,"gp":-0},{"t":40.1,"y":4337.97,"v":387.015,"m":1.19734,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":387.015,"dc":0.414686,"df":12338.7,"gp":-0},{"t":40.2,"y":4299.23,"v":387.908,"m":1.19953,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":387.908,"dc":0.414421,"df":12438.8,"gp":-0},{"t":40.3,"y":4260.39,"v":388.799,"m":1.2017,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":388.799,"dc":0.414122,"df":12538.7,"gp":-0},{"t":40.4,"y":4221.47,"v":389.69,"m":1.20387,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":389.69,"dc":0.413814,"df":12638.9,"gp":-0},{"t":40.5,"y":4182.45,"v":390.581,"m":1.20604,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":390.581,"dc":0.413508,"df":12739.9,"gp":-0},{"t":40.6,"y":4143.35,"v":391.47,"m":1.2082,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":391.47,"dc":0.413202,"df":12841.6,"gp":-0},{"t":40.7,"y":4104.16,"v":392.359,"m":1.21035,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":392.359,"dc":0.412896,"df":12944,"gp":-0},{"t":40.8,"y":4064.88,"v":393.247,"m":1.2125,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":393.247,"dc":0.412592,"df":13047.1,"gp":-0},{"t":40.9,"y":4025.51,"v":394.135,"m":1.21464,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":394.135,"dc":0.412288,"df":13150.9,"gp":-0},{"t":41,"y":3986.05,"v":395.022,"m":1.21678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":395.022,"dc":0.411985,"df":13255.5,"gp":-0},{"t":41.1,"y":3946.51,"v":395.908,"m":1.21891,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":395.908,"dc":0.411683,"df":13360.8,"gp":-0},{"t":41.2,"y":3906.87,"v":396.793,"m":1.22104,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":396.793,"dc":0.411382,"df":13466.8,"gp":-0},{"t":41.3,"y":3867.15,"v":397.677,"m":1.22316,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":397.677,"dc":0.411081,"df":13573.6,"gp":-0},{"t":41.4,"y":3827.34,"v":398.561,"m":1.22528,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":398.561,"dc":0.410781,"df":13681.2,"gp":-0},{"t":41.5,"y":3787.44,"v":399.444,"m":1.22739,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":399.444,"dc":0.410482,"df":13789.5,"gp":-0},{"t":41.6,"y":3747.45,"v":400.326,"m":1.22949,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":400.326,"dc":0.410184,"df":13898.5,"gp":-0},{"t":41.7,"y":3707.37,"v":401.207,"m":1.23159,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":401.207,"dc":0.409887,"df":14008.3,"gp":-0},{"t":41.8,"y":3667.21,"v":402.088,"m":1.23369,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":402.088,"dc":0.40959,"df":14118.9,"gp":-0},{"t":41.9,"y":3626.95,"v":402.967,"m":1.23578,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":402.967,"dc":0.409294,"df":14230.3,"gp":-0},{"t":42,"y":3586.61,"v":403.846,"m":1.23786,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":403.846,"dc":0.408999,"df":14342.4,"gp":-0},{"t":42.1,"y":3546.18,"v":404.725,"m":1.23994,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":404.725,"dc":0.408705,"df":14455.3,"gp":-0},{"t":42.2,"y":3505.67,"v":405.602,"m":1.24201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":405.602,"dc":0.408411,"df":14569,"gp":-0},{"t":42.3,"y":3465.06,"v":406.478,"m":1.24407,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":406.478,"dc":0.408118,"df":14683.5,"gp":-0},{"t":42.4,"y":3424.37,"v":407.354,"m":1.24613,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":407.354,"dc":0.407826,"df":14798.8,"gp":-0},{"t":42.5,"y":3383.59,"v":408.229,"m":1.24819,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":408.229,"dc":0.407535,"df":14914.9,"gp":-0},{"t":42.6,"y":3342.73,"v":409.103,"m":1.25024,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":409.103,"dc":0.407245,"df":15031.8,"gp":-0},{"t":42.7,"y":3301.77,"v":409.976,"m":1.25228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":409.976,"dc":0.406955,"df":15149.5,"gp":-0},{"t":42.8,"y":3260.73,"v":410.849,"m":1.25432,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":410.849,"dc":0.406667,"df":15268,"gp":-0},{"t":42.9,"y":3219.6,"v":411.72,"m":1.25635,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":411.72,"dc":0.406379,"df":15387.4,"gp":-0},{"t":43,"y":3178.39,"v":412.591,"m":1.25838,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":412.591,"dc":0.406091,"df":15507.6,"gp":-0},{"t":43.1,"y":3137.08,"v":413.461,"m":1.2604,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":413.461,"dc":0.405805,"df":15628.6,"gp":-0},{"t":43.2,"y":3095.69,"v":414.33,"m":1.26242,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":414.33,"dc":0.40552,"df":15750.4,"gp":-0},{"t":43.3,"y":3054.22,"v":415.198,"m":1.26443,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":415.198,"dc":0.405235,"df":15873.1,"gp":-0},{"t":43.4,"y":3012.65,"v":416.065,"m":1.26643,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":416.065,"dc":0.404951,"df":15996.7,"gp":-0},{"t":43.5,"y":2971,"v":416.931,"m":1.26843,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":416.931,"dc":0.404668,"df":16121,"gp":-0},{"t":43.6,"y":2929.27,"v":417.797,"m":1.27042,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":417.797,"dc":0.404385,"df":16246.3,"gp":-0},{"t":43.7,"y":2887.45,"v":418.661,"m":1.27241,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":418.661,"dc":0.404104,"df":16372.4,"gp":-0},{"t":43.8,"y":2845.54,"v":419.525,"m":1.27439,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":419.525,"dc":0.403823,"df":16499.4,"gp":-0},{"t":43.9,"y":2803.54,"v":420.387,"m":1.27636,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":420.387,"dc":0.403543,"df":16627.2,"gp":-0},{"t":44,"y":2761.46,"v":421.249,"m":1.27833,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":421.249,"dc":0.403264,"df":16756,"gp":-0},{"t":44.1,"y":2719.29,"v":422.11,"m":1.2803,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":422.11,"dc":0.402986,"df":16885.6,"gp":-0},{"t":44.2,"y":2677.04,"v":422.97,"m":1.28226,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":422.97,"dc":0.402709,"df":17016.1,"gp":-0},{"t":44.3,"y":2634.7,"v":423.829,"m":1.28421,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":423.829,"dc":0.402432,"df":17147.5,"gp":-0},{"t":44.4,"y":2592.27,"v":424.687,"m":1.28615,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":424.687,"dc":0.402156,"df":17279.8,"gp":-0},{"t":44.5,"y":2549.76,"v":425.544,"m":1.28809,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":425.544,"dc":0.401881,"df":17413,"gp":-0},{"t":44.6,"y":2507.16,"v":426.4,"m":1.29003,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":426.4,"dc":0.401607,"df":17547.1,"gp":-0},{"t":44.7,"y":2464.48,"v":427.255,"m":1.29196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":427.255,"dc":0.401334,"df":17682.1,"gp":-0},{"t":44.8,"y":2421.71,"v":428.11,"m":1.29388,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":428.11,"dc":0.401062,"df":17818.1,"gp":-0},{"t":44.9,"y":2378.86,"v":428.963,"m":1.2958,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":428.963,"dc":0.40079,"df":17955,"gp":-0},{"t":45,"y":2335.92,"v":429.815,"m":1.29771,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":429.815,"dc":0.400519,"df":18092.8,"gp":-0},{"t":45.1,"y":2292.89,"v":430.666,"m":1.29961,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":430.666,"dc":0.400249,"df":18231.5,"gp":-0},{"t":45.2,"y":2249.79,"v":431.517,"m":1.30151,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":431.517,"dc":0.399995,"df":18371.9,"gp":-0},{"t":45.3,"y":2206.59,"v":432.366,"m":1.30341,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":432.366,"dc":0.399745,"df":18513.4,"gp":-0},{"t":45.4,"y":2163.31,"v":433.214,"m":1.30529,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":433.214,"dc":0.399495,"df":18655.8,"gp":-0},{"t":45.5,"y":2119.95,"v":434.061,"m":1.30718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":434.061,"dc":0.399246,"df":18799.2,"gp":-0},{"t":45.6,"y":2076.5,"v":434.908,"m":1.30905,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":434.908,"dc":0.398999,"df":18943.6,"gp":-0},{"t":45.7,"y":2032.97,"v":435.753,"m":1.31092,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":435.753,"dc":0.398752,"df":19089,"gp":-0},{"t":45.8,"y":1989.35,"v":436.597,"m":1.31278,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":436.597,"dc":0.398505,"df":19235.4,"gp":-0},{"t":45.9,"y":1945.65,"v":437.44,"m":1.31464,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":437.44,"dc":0.39826,"df":19382.7,"gp":-0},{"t":46,"y":1901.86,"v":438.282,"m":1.31649,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":438.282,"dc":0.398015,"df":19531.1,"gp":-0},{"t":46.1,"y":1857.99,"v":439.123,"m":1.31834,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":439.123,"dc":0.397771,"df":19680.5,"gp":-0},{"t":46.2,"y":1814.04,"v":439.963,"m":1.32018,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":439.963,"dc":0.397528,"df":19830.8,"gp":-0},{"t":46.3,"y":1770,"v":440.802,"m":1.32201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":440.802,"dc":0.397286,"df":19982.2,"gp":-0},{"t":46.4,"y":1725.88,"v":441.639,"m":1.32383,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":441.639,"dc":0.397045,"df":20134.6,"gp":-0},{"t":46.5,"y":1681.67,"v":442.476,"m":1.32566,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":442.476,"dc":0.396804,"df":20288.1,"gp":-0},{"t":46.6,"y":1637.38,"v":443.311,"m":1.32747,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":443.311,"dc":0.396564,"df":20442.6,"gp":-0},{"t":46.7,"y":1593.01,"v":444.146,"m":1.32928,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":444.146,"dc":0.396325,"df":20598.1,"gp":-0},{"t":46.8,"y":1548.55,"v":444.979,"m":1.33108,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":444.979,"dc":0.396087,"df":20754.6,"gp":-0},{"t":46.9,"y":1504.01,"v":445.811,"m":1.33288,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":445.811,"dc":0.39585,"df":20912.2,"gp":-0},{"t":47,"y":1459.39,"v":446.642,"m":1.33467,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":446.642,"dc":0.395613,"df":21070.9,"gp":-0},{"t":47.1,"y":1414.68,"v":447.472,"m":1.33645,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":447.472,"dc":0.395377,"df":21230.7,"gp":-0},{"t":47.2,"y":1369.9,"v":448.301,"m":1.33823,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":448.301,"dc":0.395142,"df":21391.5,"gp":-0},{"t":47.3,"y":1325.02,"v":449.129,"m":1.34,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":449.129,"dc":0.394908,"df":21553.3,"gp":-0},{"t":47.4,"y":1280.07,"v":449.955,"m":1.34176,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":449.955,"dc":0.394675,"df":21716.3,"gp":-0},{"t":47.5,"y":1235.03,"v":450.781,"m":1.34352,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":450.781,"dc":0.394443,"df":21880.4,"gp":-0},{"t":47.6,"y":1189.91,"v":451.605,"m":1.34528,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":451.605,"dc":0.394211,"df":22045.5,"gp":-0},{"t":47.7,"y":1144.71,"v":452.428,"m":1.34702,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":452.428,"dc":0.39398,"df":22211.7,"gp":-0},{"t":47.8,"y":1099.43,"v":453.249,"m":1.34876,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":453.249,"dc":0.39375,"df":22379.1,"gp":-0},{"t":47.9,"y":1054.06,"v":454.07,"m":1.35049,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":454.07,"dc":0.393521,"df":22547.6,"gp":-0},{"t":48,"y":1008.61,"v":454.889,"m":1.35222,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":454.889,"dc":0.393293,"df":22717.1,"gp":-0},{"t":48.1,"y":963.085,"v":455.707,"m":1.35394,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":455.707,"dc":0.393065,"df":22887.8,"gp":-0},{"t":48.2,"y":917.473,"v":456.524,"m":1.35566,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":456.524,"dc":0.392839,"df":23059.7,"gp":-0},{"t":48.3,"y":871.78,"v":457.34,"m":1.35737,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":457.34,"dc":0.392613,"df":23232.6,"gp":-0},{"t":48.4,"y":826.005,"v":458.154,"m":1.35907,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":458.154,"dc":0.392388,"df":23406.8,"gp":-0},{"t":48.5,"y":780.149,"v":458.968,"m":1.36076,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":458.968,"dc":0.392164,"df":23582,"gp":-0},{"t":48.6,"y":734.212,"v":459.779,"m":1.36245,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":459.779,"dc":0.391941,"df":23758.4,"gp":-0},{"t":48.7,"y":688.193,"v":460.59,"m":1.36413,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":460.59,"dc":0.391718,"df":23936,"gp":-0},{"t":48.8,"y":642.094,"v":461.4,"m":1.36581,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":461.4,"dc":0.391497,"df":24114.7,"gp":-0},{"t":48.9,"y":595.913,"v":462.208,"m":1.36748,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":462.208,"dc":0.391276,"df":24294.7,"gp":-0},{"t":49,"y":549.652,"v":463.014,"m":1.36914,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":463.014,"dc":0.391056,"df":24475.8,"gp":-0},{"t":49.1,"y":503.311,"v":463.82,"m":1.3708,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":463.82,"dc":0.390837,"df":24658,"gp":-0},{"t":49.2,"y":456.888,"v":464.624,"m":1.37245,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":464.624,"dc":0.390619,"df":24841.5,"gp":-0},{"t":49.3,"y":410.386,"v":465.427,"m":1.37409,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":465.427,"dc":0.390402,"df":25026.2,"gp":-0},{"t":49.4,"y":363.803,"v":466.229,"m":1.37573,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":466.229,"dc":0.390186,"df":25212.1,"gp":-0},{"t":49.5,"y":317.14,"v":467.029,"m":1.37736,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":467.029,"dc":0.38997,"df":25399.2,"gp":-0},{"t":49.6,"y":270.397,"v":467.828,"m":1.37899,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":467.828,"dc":0.389755,"df":25587.5,"gp":-0},{"t":49.7,"y":223.575,"v":468.625,"m":1.3806,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":468.625,"dc":0.389542,"df":25777,"gp":-0},{"t":49.8,"y":176.672,"v":469.422,"m":1.38222,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":469.422,"dc":0.389329,"df":25967.8,"gp":-0},{"t":49.9,"y":129.69,"v":470.216,"m":1.38382,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":470.216,"dc":0.389117,"df":26159.8,"gp":-0},{"t":50,"y":82.629,"v":471.01,"m":1.38542,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":471.01,"dc":0.388906,"df":26353,"gp":-0},{"t":50.1,"y":35.4884,"v":471.802,"m":1.38701,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":471.802,"dc":0.388695,"df":26547.5,"gp":-0},{"t":50.1752,"y":0,"v":472.396,"m":1.3882,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":472.396,"dc":0.388538,"df":26694.5,"gp":-0}],"pen_frames":[{"t":0,"y":0.00472396,"v":472.396,"m":1.3882,"p":2.6779e+08,"g":1,"h":0.166667,"e":false,"dif":3.73452,"rl":6.2,"ob":0,"cvx":0,"cvy":472.396,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":590.495,"es":1.60584e+08,"tf":4.54876e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0002,"y":0.0991887,"v":472.187,"m":1.38759,"p":2.67575e+08,"g":194.526,"h":0.166679,"e":false,"dif":3.73397,"rl":6.2,"ob":0,"cvx":0,"cvy":472.187,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":590.234,"es":1.60561e+08,"tf":4.54817e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0004,"y":0.193573,"v":471.595,"m":1.38584,"p":2.66926e+08,"g":389.756,"h":0.166713,"e":false,"dif":3.73241,"rl":6.2,"ob":0,"cvx":0,"cvy":471.595,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":589.493,"es":1.60493e+08,"tf":4.54651e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0006,"y":0.287801,"v":470.62,"m":1.38298,"p":2.65845e+08,"g":584.394,"h":0.166768,"e":false,"dif":3.72983,"rl":6.2,"ob":0,"cvx":0,"cvy":470.62,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":588.275,"es":1.60383e+08,"tf":4.54379e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0008,"y":0.381796,"v":469.264,"m":1.379,"p":2.64337e+08,"g":778.146,"h":0.166845,"e":false,"dif":3.72625,"rl":6.2,"ob":0,"cvx":0,"cvy":469.264,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":586.58,"es":1.60229e+08,"tf":4.54e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.001,"y":0.475481,"v":467.529,"m":1.3739,"p":2.62408e+08,"g":970.721,"h":0.166943,"e":false,"dif":3.72165,"rl":6.2,"ob":0,"cvx":0,"cvy":467.529,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":584.411,"es":1.60031e+08,"tf":4.53515e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0012,"y":0.568782,"v":465.418,"m":1.36769,"p":2.60065e+08,"g":1161.83,"h":0.167063,"e":false,"dif":3.71604,"rl":6.2,"ob":0,"cvx":0,"cvy":465.418,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":581.773,"es":1.5979e+08,"tf":4.52925e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0014,"y":0.661624,"v":462.934,"m":1.36039,"p":2.57317e+08,"g":1351.2,"h":0.167202,"e":false,"dif":3.70942,"rl":6.2,"ob":0,"cvx":0,"cvy":462.934,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":578.667,"es":1.59505e+08,"tf":4.52231e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0016,"y":0.753931,"v":460.08,"m":1.35201,"p":2.54176e+08,"g":1538.54,"h":0.167361,"e":false,"dif":3.70178,"rl":6.2,"ob":0,"cvx":0,"cvy":460.08,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":575.101,"es":1.59176e+08,"tf":4.51435e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0018,"y":0.845632,"v":456.862,"m":1.34255,"p":2.50653e+08,"g":1723.59,"h":0.167539,"e":false,"dif":3.69313,"rl":6.2,"ob":0,"cvx":0,"cvy":456.862,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":571.077,"es":1.58804e+08,"tf":4.50537e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.002,"y":0.936652,"v":453.283,"m":1.33203,"p":2.46762e+08,"g":1906.09,"h":0.167736,"e":false,"dif":3.68346,"rl":6.2,"ob":0,"cvx":0,"cvy":453.283,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":566.603,"es":1.58389e+08,"tf":4.49539e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0022,"y":1.02692,"v":449.349,"m":1.32047,"p":2.42518e+08,"g":2085.78,"h":0.167951,"e":false,"dif":3.67277,"rl":6.2,"ob":0,"cvx":0,"cvy":449.349,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":561.686,"es":1.57929e+08,"tf":4.48442e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0024,"y":1.11637,"v":445.065,"m":1.30788,"p":2.37937e+08,"g":2262.42,"h":0.168182,"e":false,"dif":3.66106,"rl":6.2,"ob":0,"cvx":0,"cvy":445.065,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":556.331,"es":1.57426e+08,"tf":4.4725e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0026,"y":1.20492,"v":440.439,"m":1.29429,"p":2.33037e+08,"g":2435.77,"h":0.16843,"e":false,"dif":3.64833,"rl":6.2,"ob":0,"cvx":0,"cvy":440.439,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":550.548,"es":1.56878e+08,"tf":4.45962e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0028,"y":1.29252,"v":435.476,"m":1.2797,"p":2.27835e+08,"g":2605.6,"h":0.168692,"e":false,"dif":3.63458,"rl":6.2,"ob":0,"cvx":0,"cvy":435.476,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":544.345,"es":1.56287e+08,"tf":4.44581e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.003,"y":1.37909,"v":430.184,"m":1.26415,"p":2.22351e+08,"g":2771.71,"h":0.168969,"e":false,"dif":3.61979,"rl":6.2,"ob":0,"cvx":0,"cvy":430.184,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":537.73,"es":1.55651e+08,"tf":4.43109e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0032,"y":1.46457,"v":424.57,"m":1.24766,"p":2.16605e+08,"g":2933.88,"h":0.169259,"e":false,"dif":3.60398,"rl":6.2,"ob":0,"cvx":0,"cvy":424.57,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":530.713,"es":1.54971e+08,"tf":4.41549e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0034,"y":1.5489,"v":418.643,"m":1.23024,"p":2.10619e+08,"g":3091.92,"h":0.169561,"e":false,"dif":3.58713,"rl":6.2,"ob":0,"cvx":0,"cvy":418.643,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":523.303,"es":1.54247e+08,"tf":4.39901e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0036,"y":1.63201,"v":412.434,"m":1.21199,"p":2.04432e+08,"g":3190.08,"h":0.169873,"e":false,"dif":3.56931,"rl":6.2,"ob":0,"cvx":0,"cvy":412.434,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":515.542,"es":1.5348e+08,"tf":4.38175e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0038,"y":1.71387,"v":406.189,"m":1.19364,"p":1.98291e+08,"g":3177.43,"h":0.170181,"e":false,"dif":3.5512,"rl":6.2,"ob":0,"cvx":0,"cvy":406.189,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":507.736,"es":1.52702e+08,"tf":4.36439e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.004,"y":1.79449,"v":399.968,"m":1.17536,"p":1.92267e+08,"g":3164.84,"h":0.170484,"e":false,"dif":3.53298,"rl":6.2,"ob":0,"cvx":0,"cvy":399.968,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":499.96,"es":1.51918e+08,"tf":4.3471e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0042,"y":1.87386,"v":393.772,"m":1.15715,"p":1.8636e+08,"g":3152.28,"h":0.170781,"e":false,"dif":3.51464,"rl":6.2,"ob":0,"cvx":0,"cvy":393.772,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":492.215,"es":1.5113e+08,"tf":4.32986e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0044,"y":1.952,"v":387.601,"m":1.13902,"p":1.80568e+08,"g":3139.77,"h":0.171073,"e":false,"dif":3.49618,"rl":6.2,"ob":0,"cvx":0,"cvy":387.601,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":484.501,"es":1.50336e+08,"tf":4.31267e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0046,"y":2.0289,"v":381.454,"m":1.12095,"p":1.7489e+08,"g":3127.29,"h":0.171358,"e":false,"dif":3.4776,"rl":6.2,"ob":0,"cvx":0,"cvy":381.454,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":476.818,"es":1.49537e+08,"tf":4.29554e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0048,"y":2.10458,"v":375.332,"m":1.10296,"p":1.69324e+08,"g":3114.85,"h":0.171638,"e":false,"dif":3.4589,"rl":6.2,"ob":0,"cvx":0,"cvy":375.332,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":469.165,"es":1.48733e+08,"tf":4.27845e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.005,"y":2.17904,"v":369.234,"m":1.08504,"p":1.6387e+08,"g":3102.44,"h":0.171912,"e":false,"dif":3.44006,"rl":6.2,"ob":0,"cvx":0,"cvy":369.234,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":461.542,"es":1.47923e+08,"tf":4.26141e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0052,"y":2.25228,"v":363.16,"m":1.0672,"p":1.58527e+08,"g":3090.06,"h":0.172181,"e":false,"dif":3.4211,"rl":6.2,"ob":0,"cvx":0,"cvy":363.16,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":453.95,"es":1.47107e+08,"tf":4.24441e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0054,"y":2.3243,"v":357.111,"m":1.04942,"p":1.53293e+08,"g":3077.7,"h":0.172444,"e":false,"dif":3.40199,"rl":6.2,"ob":0,"cvx":0,"cvy":357.111,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":446.389,"es":1.46286e+08,"tf":4.22744e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0056,"y":2.39512,"v":351.086,"m":1.03171,"p":1.48167e+08,"g":3065.37,"h":0.172702,"e":false,"dif":3.38275,"rl":6.2,"ob":0,"cvx":0,"cvy":351.086,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":438.857,"es":1.45458e+08,"tf":4.21051e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0058,"y":2.46474,"v":345.085,"m":1.01408,"p":1.43148e+08,"g":3053.06,"h":0.172954,"e":false,"dif":3.36337,"rl":6.2,"ob":0,"cvx":0,"cvy":345.085,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":431.356,"es":1.44625e+08,"tf":4.1936e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.006,"y":2.53316,"v":339.108,"m":0.996514,"p":1.38236e+08,"g":3040.76,"h":0.173201,"e":false,"dif":3.34384,"rl":6.2,"ob":0,"cvx":0,"cvy":339.108,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":423.885,"es":1.43785e+08,"tf":4.17671e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0062,"y":2.60038,"v":333.155,"m":0.979022,"p":1.33429e+08,"g":3028.47,"h":0.173443,"e":false,"dif":3.32416,"rl":6.2,"ob":0,"cvx":0,"cvy":333.155,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":416.444,"es":1.42939e+08,"tf":4.15984e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0064,"y":2.66642,"v":327.227,"m":0.9616,"p":1.28725e+08,"g":3016.2,"h":0.17368,"e":false,"dif":3.30432,"rl":6.2,"ob":0,"cvx":0,"cvy":327.227,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":409.033,"es":1.42086e+08,"tf":4.14298e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0066,"y":2.73128,"v":321.322,"m":0.944248,"p":1.24125e+08,"g":3003.93,"h":0.173911,"e":false,"dif":3.28432,"rl":6.2,"ob":0,"cvx":0,"cvy":321.322,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":401.653,"es":1.41226e+08,"tf":4.12613e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0068,"y":2.79495,"v":315.442,"m":0.926968,"p":1.19626e+08,"g":2991.66,"h":0.174137,"e":false,"dif":3.26417,"rl":6.2,"ob":0,"cvx":0,"cvy":315.442,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":394.302,"es":1.40359e+08,"tf":4.10928e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.007,"y":2.85745,"v":309.585,"m":0.909758,"p":1.15229e+08,"g":2979.39,"h":0.174358,"e":false,"dif":3.24384,"rl":6.2,"ob":0,"cvx":0,"cvy":309.585,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":386.982,"es":1.39485e+08,"tf":4.09243e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0072,"y":2.91879,"v":303.753,"m":0.892619,"p":1.10931e+08,"g":2967.12,"h":0.174574,"e":false,"dif":3.22334,"rl":6.2,"ob":0,"cvx":0,"cvy":303.753,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":379.691,"es":1.38604e+08,"tf":4.07557e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0074,"y":2.97896,"v":297.945,"m":0.87555,"p":1.06733e+08,"g":2954.84,"h":0.174785,"e":false,"dif":3.20266,"rl":6.2,"ob":0,"cvx":0,"cvy":297.945,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":372.431,"es":1.37714e+08,"tf":4.0587e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0076,"y":3.03797,"v":292.161,"m":0.858553,"p":1.02632e+08,"g":2942.54,"h":0.174992,"e":false,"dif":3.1818,"rl":6.2,"ob":0,"cvx":0,"cvy":292.161,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":365.201,"es":1.36817e+08,"tf":4.04182e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0078,"y":3.09582,"v":286.401,"m":0.841627,"p":9.8628e+07,"g":2930.23,"h":0.175193,"e":false,"dif":3.16075,"rl":6.2,"ob":0,"cvx":0,"cvy":286.401,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":358.001,"es":1.35912e+08,"tf":4.0249e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.008,"y":3.15253,"v":280.665,"m":0.824771,"p":9.47201e+07,"g":2917.89,"h":0.175389,"e":false,"dif":3.13951,"rl":6.2,"ob":0,"cvx":0,"cvy":280.665,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":350.831,"es":1.34999e+08,"tf":4.00796e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0082,"y":3.20809,"v":274.953,"m":0.807987,"p":9.09073e+07,"g":2905.53,"h":0.175581,"e":false,"dif":3.11807,"rl":6.2,"ob":0,"cvx":0,"cvy":274.953,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":343.691,"es":1.34077e+08,"tf":3.99098e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0084,"y":3.26251,"v":269.266,"m":0.791274,"p":8.71884e+07,"g":2893.14,"h":0.175768,"e":false,"dif":3.09642,"rl":6.2,"ob":0,"cvx":0,"cvy":269.266,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":336.582,"es":1.33146e+08,"tf":3.97396e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0086,"y":3.3158,"v":263.603,"m":0.774633,"p":8.35627e+07,"g":2880.71,"h":0.17595,"e":false,"dif":3.07456,"rl":6.2,"ob":0,"cvx":0,"cvy":263.603,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":329.504,"es":1.32206e+08,"tf":3.95689e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0088,"y":3.36795,"v":257.964,"m":0.758063,"p":8.00291e+07,"g":2868.24,"h":0.176128,"e":false,"dif":3.05248,"rl":6.2,"ob":0,"cvx":0,"cvy":257.964,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":322.456,"es":1.31257e+08,"tf":3.93976e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.009,"y":3.41899,"v":252.35,"m":0.741566,"p":7.65867e+07,"g":2855.73,"h":0.176301,"e":false,"dif":3.03017,"rl":6.2,"ob":0,"cvx":0,"cvy":252.35,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":315.438,"es":1.30297e+08,"tf":3.92257e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0092,"y":3.4689,"v":246.761,"m":0.725141,"p":7.32345e+07,"g":2843.16,"h":0.17647,"e":false,"dif":3.00763,"rl":6.2,"ob":0,"cvx":0,"cvy":246.761,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":308.451,"es":1.29328e+08,"tf":3.9053e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0094,"y":3.51769,"v":241.196,"m":0.708788,"p":6.99717e+07,"g":2830.53,"h":0.176634,"e":false,"dif":2.98485,"rl":6.2,"ob":0,"cvx":0,"cvy":241.196,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":301.496,"es":1.28349e+08,"tf":3.88796e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0096,"y":3.56538,"v":235.657,"m":0.692509,"p":6.67973e+07,"g":2817.84,"h":0.176793,"e":false,"dif":2.96182,"rl":6.2,"ob":0,"cvx":0,"cvy":235.657,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":294.571,"es":1.27358e+08,"tf":3.87053e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0098,"y":3.61196,"v":230.142,"m":0.676302,"p":6.37103e+07,"g":2805.09,"h":0.176948,"e":false,"dif":2.93854,"rl":6.2,"ob":0,"cvx":0,"cvy":230.142,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":287.677,"es":1.26357e+08,"tf":3.853e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.01,"y":3.65744,"v":224.652,"m":0.66017,"p":6.071e+07,"g":2792.25,"h":0.177099,"e":false,"dif":2.91498,"rl":6.2,"ob":0,"cvx":0,"cvy":224.652,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":280.815,"es":1.25344e+08,"tf":3.83537e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0102,"y":3.70182,"v":219.188,"m":0.644112,"p":5.77953e+07,"g":2779.33,"h":0.177246,"e":false,"dif":2.89115,"rl":6.2,"ob":0,"cvx":0,"cvy":219.188,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":273.984,"es":1.2432e+08,"tf":3.81762e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0104,"y":3.74511,"v":213.749,"m":0.628129,"p":5.49654e+07,"g":2766.33,"h":0.177388,"e":false,"dif":2.86704,"rl":6.2,"ob":0,"cvx":0,"cvy":213.749,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":267.186,"es":1.23283e+08,"tf":3.79975e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0106,"y":3.78732,"v":208.335,"m":0.612221,"p":5.22193e+07,"g":2753.22,"h":0.177526,"e":false,"dif":2.84263,"rl":6.2,"ob":0,"cvx":0,"cvy":208.335,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":260.419,"es":1.22233e+08,"tf":3.78174e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0108,"y":3.82845,"v":202.948,"m":0.596389,"p":4.95562e+07,"g":2740.01,"h":0.17766,"e":false,"dif":2.81791,"rl":6.2,"ob":0,"cvx":0,"cvy":202.948,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":253.684,"es":1.2117e+08,"tf":3.76359e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.011,"y":3.8685,"v":197.586,"m":0.580633,"p":4.69752e+07,"g":2726.68,"h":0.177789,"e":false,"dif":2.79287,"rl":6.2,"ob":0,"cvx":0,"cvy":197.586,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":246.982,"es":1.20094e+08,"tf":3.74528e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0112,"y":3.90748,"v":192.251,"m":0.564955,"p":4.44753e+07,"g":2713.23,"h":0.177915,"e":false,"dif":2.76751,"rl":6.2,"ob":0,"cvx":0,"cvy":192.251,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":240.313,"es":1.19003e+08,"tf":3.7268e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0114,"y":3.9454,"v":186.942,"m":0.549354,"p":4.20557e+07,"g":2699.65,"h":0.178037,"e":false,"dif":2.74179,"rl":6.2,"ob":0,"cvx":0,"cvy":186.942,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":233.678,"es":1.17897e+08,"tf":3.70813e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0116,"y":3.98226,"v":181.66,"m":0.533833,"p":3.97154e+07,"g":2685.92,"h":0.178154,"e":false,"dif":2.71572,"rl":6.2,"ob":0,"cvx":0,"cvy":181.66,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":227.075,"es":1.16776e+08,"tf":3.68927e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0118,"y":4.01807,"v":176.405,"m":0.518391,"p":3.74536e+07,"g":2672.04,"h":0.178268,"e":false,"dif":2.68928,"rl":6.2,"ob":0,"cvx":0,"cvy":176.405,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":220.507,"es":1.15639e+08,"tf":3.6702e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.012,"y":4.05283,"v":171.178,"m":0.503029,"p":3.52694e+07,"g":2658,"h":0.178378,"e":false,"dif":2.66245,"rl":6.2,"ob":0,"cvx":0,"cvy":171.178,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":213.972,"es":1.14485e+08,"tf":3.65089e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0122,"y":4.08654,"v":165.978,"m":0.487749,"p":3.31619e+07,"g":2643.77,"h":0.178484,"e":false,"dif":2.63522,"rl":6.2,"ob":0,"cvx":0,"cvy":165.978,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":207.473,"es":1.13314e+08,"tf":3.63135e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0124,"y":4.11922,"v":160.807,"m":0.472552,"p":3.11301e+07,"g":2629.36,"h":0.178586,"e":false,"dif":2.60756,"rl":6.2,"ob":0,"cvx":0,"cvy":160.807,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":201.008,"es":1.12125e+08,"tf":3.61154e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0126,"y":4.15087,"v":155.664,"m":0.457438,"p":2.91733e+07,"g":2614.74,"h":0.178684,"e":false,"dif":2.57946,"rl":6.2,"ob":0,"cvx":0,"cvy":155.664,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":194.579,"es":1.10917e+08,"tf":3.59144e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0128,"y":4.18149,"v":150.549,"m":0.44241,"p":2.72904e+07,"g":2599.9,"h":0.178779,"e":false,"dif":2.55089,"rl":6.2,"ob":0,"cvx":0,"cvy":150.549,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":188.187,"es":1.09688e+08,"tf":3.57105e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.013,"y":4.21109,"v":145.465,"m":0.427467,"p":2.54805e+07,"g":2584.82,"h":0.17887,"e":false,"dif":2.52184,"rl":6.2,"ob":0,"cvx":0,"cvy":145.465,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":181.831,"es":1.08439e+08,"tf":3.55033e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0132,"y":4.23967,"v":140.41,"m":0.412613,"p":2.37429e+07,"g":2569.5,"h":0.178957,"e":false,"dif":2.49229,"rl":6.2,"ob":0,"cvx":0,"cvy":140.41,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":175.512,"es":1.07168e+08,"tf":3.52926e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0134,"y":4.26725,"v":135.385,"m":0.397847,"p":2.20764e+07,"g":2553.9,"h":0.179041,"e":false,"dif":2.4622,"rl":6.2,"ob":0,"cvx":0,"cvy":135.385,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":169.231,"es":1.05874e+08,"tf":3.50781e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0136,"y":4.29383,"v":130.392,"m":0.383173,"p":2.04803e+07,"g":2538,"h":0.179121,"e":false,"dif":2.43154,"rl":6.2,"ob":0,"cvx":0,"cvy":130.392,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":162.989,"es":1.04556e+08,"tf":3.48596e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0138,"y":4.31941,"v":125.429,"m":0.368591,"p":1.89536e+07,"g":2521.79,"h":0.179198,"e":false,"dif":2.4003,"rl":6.2,"ob":0,"cvx":0,"cvy":125.429,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":156.787,"es":1.03213e+08,"tf":3.46368e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.014,"y":4.344,"v":120.499,"m":0.354104,"p":1.74953e+07,"g":2505.24,"h":0.179271,"e":false,"dif":2.36843,"rl":6.2,"ob":0,"cvx":0,"cvy":120.499,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":150.624,"es":1.01843e+08,"tf":3.44092e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0142,"y":4.36761,"v":115.602,"m":0.339713,"p":1.61045e+07,"g":2488.33,"h":0.179341,"e":false,"dif":2.3359,"rl":6.2,"ob":0,"cvx":0,"cvy":115.602,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":144.503,"es":1.00444e+08,"tf":3.41767e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0144,"y":4.39025,"v":110.739,"m":0.325421,"p":1.47802e+07,"g":2471.01,"h":0.179407,"e":false,"dif":2.30267,"rl":6.2,"ob":0,"cvx":0,"cvy":110.739,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":138.424,"es":9.9015e+07,"tf":3.39386e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0146,"y":4.41191,"v":105.91,"m":0.31123,"p":1.35215e+07,"g":2453.27,"h":0.17947,"e":false,"dif":2.2687,"rl":6.2,"ob":0,"cvx":0,"cvy":105.91,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":132.387,"es":9.75543e+07,"tf":3.36947e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0148,"y":4.43261,"v":101.116,"m":0.297143,"p":1.23274e+07,"g":2435.07,"h":0.17953,"e":false,"dif":2.23395,"rl":6.2,"ob":0,"cvx":0,"cvy":101.116,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":126.395,"es":9.60596e+07,"tf":3.34443e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.015,"y":4.45236,"v":96.3585,"m":0.283163,"p":1.11968e+07,"g":2416.36,"h":0.179587,"e":false,"dif":2.19835,"rl":6.2,"ob":0,"cvx":0,"cvy":96.3585,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":120.448,"es":9.45288e+07,"tf":3.3187e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0152,"y":4.47116,"v":91.6383,"m":0.269292,"p":1.01289e+07,"g":2397.1,"h":0.179641,"e":false,"dif":2.16185,"rl":6.2,"ob":0,"cvx":0,"cvy":91.6383,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":114.548,"es":9.29594e+07,"tf":3.29221e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0154,"y":4.48902,"v":86.9565,"m":0.255533,"p":9.12245e+06,"g":2377.25,"h":0.179691,"e":false,"dif":2.12439,"rl":6.2,"ob":0,"cvx":0,"cvy":86.9565,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":108.696,"es":9.13486e+07,"tf":3.2649e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0156,"y":4.50595,"v":82.3144,"m":0.241892,"p":8.17652e+06,"g":2356.74,"h":0.179739,"e":false,"dif":2.08589,"rl":6.2,"ob":0,"cvx":0,"cvy":82.3144,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":102.893,"es":8.96932e+07,"tf":3.23668e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0158,"y":4.52195,"v":77.7133,"m":0.228371,"p":7.29001e+06,"g":2335.5,"h":0.179783,"e":false,"dif":2.04628,"rl":6.2,"ob":0,"cvx":0,"cvy":77.7133,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":97.1416,"es":8.79899e+07,"tf":3.20747e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.016,"y":4.53703,"v":73.1546,"m":0.214975,"p":6.46182e+06,"g":2313.48,"h":0.179825,"e":false,"dif":2.00546,"rl":6.2,"ob":0,"cvx":0,"cvy":73.1546,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":91.4433,"es":8.62346e+07,"tf":3.17717e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0162,"y":4.55121,"v":68.6402,"m":0.201708,"p":5.69083e+06,"g":2290.58,"h":0.179863,"e":false,"dif":1.96332,"rl":6.2,"ob":0,"cvx":0,"cvy":68.6402,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":85.8002,"es":8.44229e+07,"tf":3.14565e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0164,"y":4.56449,"v":64.1716,"m":0.188577,"p":4.97589e+06,"g":2266.71,"h":0.179899,"e":false,"dif":1.91976,"rl":6.2,"ob":0,"cvx":0,"cvy":64.1716,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":80.2145,"es":8.25497e+07,"tf":3.1128e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0166,"y":4.57688,"v":59.7511,"m":0.175587,"p":4.31582e+06,"g":2241.75,"h":0.179932,"e":false,"dif":1.87463,"rl":6.2,"ob":0,"cvx":0,"cvy":59.7511,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":74.6889,"es":8.06089e+07,"tf":3.07844e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0168,"y":4.5884,"v":55.3808,"m":0.162744,"p":3.70938e+06,"g":2215.57,"h":0.179963,"e":false,"dif":1.82776,"rl":6.2,"ob":0,"cvx":0,"cvy":55.3808,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":69.226,"es":7.85936e+07,"tf":3.0424e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.017,"y":4.59904,"v":51.0634,"m":0.150057,"p":3.15531e+06,"g":2188.02,"h":0.17999,"e":false,"dif":1.77897,"rl":6.2,"ob":0,"cvx":0,"cvy":51.0634,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":63.8292,"es":7.64958e+07,"tf":3.00445e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0172,"y":4.60883,"v":46.8016,"m":0.137533,"p":2.6523e+06,"g":2158.89,"h":0.180016,"e":false,"dif":1.72804,"rl":6.2,"ob":0,"cvx":0,"cvy":46.8016,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":58.502,"es":7.43055e+07,"tf":2.96433e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0174,"y":4.61776,"v":42.599,"m":0.125183,"p":2.19899e+06,"g":2127.95,"h":0.180038,"e":false,"dif":1.67468,"rl":6.2,"ob":0,"cvx":0,"cvy":42.599,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":53.2487,"es":7.20113e+07,"tf":2.92171e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0176,"y":4.62587,"v":38.4592,"m":0.113017,"p":1.79394e+06,"g":2094.92,"h":0.180059,"e":false,"dif":1.61857,"rl":6.2,"ob":0,"cvx":0,"cvy":38.4592,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":48.074,"es":6.95987e+07,"tf":2.87619e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0178,"y":4.63315,"v":34.3868,"m":0.10105,"p":1.43566e+06,"g":2059.43,"h":0.180077,"e":false,"dif":1.5593,"rl":6.2,"ob":0,"cvx":0,"cvy":34.3868,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":42.9835,"es":6.70499e+07,"tf":2.82726e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.018,"y":4.63963,"v":30.3872,"m":0.0892968,"p":1.12256e+06,"g":2021,"h":0.180092,"e":false,"dif":1.49634,"rl":6.2,"ob":0,"cvx":0,"cvy":30.3872,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":37.984,"es":6.43425e+07,"tf":2.77425e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0182,"y":4.64531,"v":26.4667,"m":0.0777759,"p":852951,"g":1979,"h":0.180106,"e":false,"dif":1.429,"rl":6.2,"ob":0,"cvx":0,"cvy":26.4667,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":33.0833,"es":6.1447e+07,"tf":2.7163e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0184,"y":4.65022,"v":22.6275,"m":0.0664941,"p":624819,"g":1946.36,"h":0.180117,"e":false,"dif":1.38124,"rl":6.2,"ob":0,"cvx":0,"cvy":22.6275,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":28.2844,"es":5.93933e+07,"tf":2.67425e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0186,"y":4.65437,"v":18.813,"m":0.0552845,"p":433361,"g":1942.37,"h":0.180127,"e":false,"dif":1.37527,"rl":6.2,"ob":0,"cvx":0,"cvy":18.813,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":23.5162,"es":5.91364e+07,"tf":2.66873e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0188,"y":4.65775,"v":15.0071,"m":0.0441003,"p":277143,"g":1937.58,"h":0.180134,"e":false,"dif":1.36799,"rl":6.2,"ob":0,"cvx":0,"cvy":15.0071,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":18.7588,"es":5.88234e+07,"tf":2.66208e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.019,"y":4.66037,"v":11.2118,"m":0.0329474,"p":155987,"g":1931.51,"h":0.18014,"e":false,"dif":1.35865,"rl":6.2,"ob":0,"cvx":0,"cvy":11.2118,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":14.0148,"es":5.84222e+07,"tf":2.65363e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0192,"y":4.66223,"v":7.43073,"m":0.0218362,"p":69665.6,"g":1923.11,"h":0.180145,"e":false,"dif":1.3456,"rl":6.2,"ob":0,"cvx":0,"cvy":7.43073,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":9.28841,"es":5.78607e+07,"tf":2.64186e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0194,"y":4.66334,"v":3.67122,"m":0.0107884,"p":17865.2,"g":1909.1,"h":0.180147,"e":false,"dif":1.3235,"rl":6.2,"ob":0,"cvx":0,"cvy":3.67122,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":4.58903,"es":5.69107e+07,"tf":2.62193e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0196,"y":4.6637,"v":-0.0314534,"m":-9.24302e-05,"p":26.1754,"g":1843.51,"h":0.180148,"e":false,"dif":1.18348,"rl":6.2,"ob":0,"cvx":0,"cvy":-0.0314534,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":0.0393168,"es":5.08898e+07,"tf":2.49157e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0}]}

---

===================================================================================================
ASCII 3D CROSS-SECTION VISUALIZATION: [Custom Test #1 (40000 ft drop)]
===================================================================================================
Velocity: 472.4 m/s (Mach 1.4) | Bomber's Hz Vel: 240.0 m/s | Dyn. Press: 0.27 GPa | Casing Yield: 1.50 GPa
Actual Penetration Depth: 4.66 m (15.30 ft) | Shock Failure Chance: 0.0% | Explosive Survived: YES

---

        AIR / SURFACE           |  PROJECTILE APPROACH (Subsonic Mach 1.4)
                                |       ||=======||    (Hardened Steel Casing)
                                |       ||   *   ||    (Sensitive High Explosive)
                                |       ||=======||
    ============================+=======||=======||============================ [Target Surface]
                                |       ||       ||                           |
     [ RIGID PENETRATION ]      |       ||       ||   P_dyn = 0.27 GPa                   |
     (Casing intact & payload   |       ||   *   ||   (Shock Damage: 0.0%)               |
      survives impact shock)    |       ||=======||                               |
                                |       ||   v   ||   Rigid Depth: 4.7 m                 |
    .~.~.~.~.~.~.~.~.~.~.~.~.~.~+.~.~.~.~\.~.~.~./.~.~.~.~.~.~.~.~.~.~.~.~.~.~. [Drilling Deep into Rock]
    .   Concrete Target         |         \     /                             |
    .   (Density: 2400 kg/m^3)  |          \___/  <-- Reaches 4.7 meters      |
    .                           |              *      (15.3 feet underground)     |
    .~.~.~.~.~.~.~.~.~.~.~.~.~.~+.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~.~ [Deep Underground Fuze Trigger]

===================================================================================================

[+] Successfully generated 3D WebGL Interactive Visualizer: C:\Users\Omid\My Work Place\Programming\MOP-Simulator\backend/3d_visualizer.html
-> Note: Modern browsers block local file security (CORS) by default.
-> To view the 3D simulation scene, run a local web server in the directory:
python -m http.server 8000
-> Then open http://localhost:8000/3d_visualizer.html in your browser!

Press Enter to exit...

<!doctype html>
<html lang="en" class="dark">
  <head>
    <meta charset="UTF-8" />
    <meta name="viewport" content="width=device-width, initial-scale=1.0" />
    <title>3D Impact Physics & Penetration WebGL Visualizer</title>

    <!-- Tailwind CSS (Already installed via CDN) -->
    <script src="https://cdn.tailwindcss.com"></script>



    <link
      href="https://fonts.googleapis.com/css2?family=JetBrains+Mono:wght@400;600;800&family=Inter:wght@400;600;800&display=swap"
      rel="stylesheet"
    />
    <style>
      :root {
        --hud-glow: rgba(56, 189, 248, 0.2);
      }
      body {
        margin: 0;
        overflow: hidden;
        background-color: #05080f;
        font-family: "Inter", sans-serif;
        color: #f1f5f9;
        user-select: none;
      }
      .mono {
        font-family: "JetBrains Mono", monospace;
      }
      #canvas-container {
        width: 100vw;
        height: 100vh;
        position: absolute;
        top: 0;
        left: 0;
        z-index: 1;
      }

      /* Advanced Glassmorphism & Skew */
      .glass-panel {
        background: rgba(9, 14, 23, 0.75);
        backdrop-filter: blur(24px);
        border: 1px solid rgba(56, 189, 248, 0.25);
        box-shadow:
          inset 0 0 20px var(--hud-glow),
          0 20px 50px rgba(0, 0, 0, 0.7);
        transform: skewX(-2deg);
        transition:
          border-color 0.3s ease,
          box-shadow 0.3s ease;
      }
      .glass-panel:hover {
        border-color: rgba(56, 189, 248, 0.65);
        box-shadow:
          inset 0 0 30px rgba(56, 189, 248, 0.35),
          0 20px 50px rgba(0, 0, 0, 0.85);
      }
      .unskew {
        transform: skewX(2deg);
      } /* Unskew content inside */

      .progress-bar {
        transition: width 0.1s linear;
      }

      /* Custom scrollbar for scenarios */
      ::-webkit-scrollbar {
        height: 6px;
      }
      ::-webkit-scrollbar-track {
        background: rgba(0, 0, 0, 0.2);
        border-radius: 10px;
      }
      ::-webkit-scrollbar-thumb {
        background: #0ea5e9;
        border-radius: 10px;
      }

      .pulse-active {
        animation: pulseGlow 1.5s infinite;
      }
      @keyframes pulseGlow {
        0% {
          box-shadow: 0 0 10px rgba(6, 182, 212, 0.4);
        }
        50% {
          box-shadow: 0 0 25px rgba(6, 182, 212, 0.8);
        }
        100% {
          box-shadow: 0 0 10px rgba(6, 182, 212, 0.4);
        }
      }
    </style>

  </head>
  <body class="bg-slate-950 text-slate-100">
    <div id="canvas-container"></div>

    <!-- HUD -->
    <div
      class="absolute top-6 left-6 z-10 w-[420px] rounded-xl glass-panel p-5 transition-all duration-300 pointer-events-auto"
    >
      <div class="unskew flex flex-col gap-3">
        <!-- Header -->
        <div
          class="border-b border-cyan-500/30 pb-3 mb-2 flex justify-between items-start"
        >
          <div>
            <h1
              class="text-[10px] font-black tracking-widest text-cyan-500 uppercase flex items-center gap-2 mb-1"
            >
              <span
                class="w-2 h-2 rounded-full bg-cyan-400 animate-pulse"
              ></span>
              High-Fidelity Physics Telemetry
            </h1>
            <div
              class="text-xl font-bold text-white leading-tight uppercase tracking-wide"
              id="hud-scenario"
            >
              -
            </div>
          </div>
        </div>

        <!-- Meters -->
        <div class="space-y-3 text-xs mono">
          <!-- Velocity -->
          <div class="flex flex-col gap-1">
            <div class="flex justify-between text-slate-400">
              <span>Velocity</span
              ><span id="hud-velocity" class="text-cyan-300 font-bold"
                >0.0 m/s</span
              >
            </div>
            <div class="w-full bg-slate-800 h-1.5 rounded-full overflow-hidden">
              <div
                id="bar-velocity"
                class="bg-cyan-400 h-full progress-bar"
                style="width: 0%"
              ></div>
            </div>
          </div>
          <!-- Dynamic Pressure -->
          <div class="flex flex-col gap-1">
            <div class="flex justify-between text-slate-400">
              <span>Dynamic Pressure</span
              ><span id="hud-pressure" class="text-amber-400 font-bold"
                >0.0 GPa</span
              >
            </div>
            <div
              class="w-full bg-slate-800 h-1.5 rounded-full overflow-hidden relative"
            >
              <div
                id="bar-yield-mark"
                class="absolute top-0 bottom-0 w-0.5 bg-red-500 z-10"
                style="left: 80%"
              ></div>
              <div
                id="bar-pressure"
                class="bg-amber-400 h-full progress-bar"
                style="width: 0%"
              ></div>
            </div>
          </div>

          <!-- Deceleration & Depth -->
          <div
            class="flex justify-between items-center bg-slate-900/50 p-2 rounded-lg border border-slate-700/50 mt-2"
          >
            <div>
              <div class="text-[9px] text-slate-500 uppercase tracking-wider">
                Deceleration
              </div>
              <div class="text-rose-400 font-bold text-sm" id="hud-gforce">
                0 G
              </div>
            </div>
            <div class="text-right">
              <div
                class="text-[9px] text-slate-500 uppercase tracking-wider"
                id="hud-depth-label"
              >
                PENETRATION DEPTH
              </div>
              <div class="text-emerald-400 font-black text-base" id="hud-depth">
                0.00 m
              </div>
            </div>
          </div>

          <!-- Penetration Phase / CEB-FIP DIF / WAPM Rod Length -->
          <div
            class="flex justify-between items-center bg-slate-900/50 p-2 rounded-lg border border-slate-700/50 mt-2"
          >
            <div>
              <div class="text-[9px] text-slate-500 uppercase tracking-wider">
                Phase
              </div>
              <div class="text-cyan-300 font-bold text-sm" id="hud-phase">
                RIGID
              </div>
            </div>
            <div class="text-center">
              <div class="text-[9px] text-slate-500 uppercase tracking-wider">
                Strain-Rate DIF
              </div>
              <div class="text-amber-300 font-bold text-sm" id="hud-dif">
                1.00x
              </div>
            </div>
            <div class="text-right">
              <div class="text-[9px] text-slate-500 uppercase tracking-wider">
                Rod Length
              </div>
              <div class="text-emerald-300 font-bold text-sm" id="hud-length">
                0.00 m
              </div>
            </div>
          </div>

          <!-- Walker-Wasley Shock Initiation Telemetry -->
          <div
            class="flex justify-between items-center bg-slate-900/50 p-2 rounded-lg border border-slate-700/50 mt-2"
          >
            <div>
              <div class="text-[9px] text-slate-500 uppercase tracking-wider">
                Shock Pressure
              </div>
              <div
                class="text-orange-400 font-bold text-sm"
                id="hud-shock-pressure"
              >
                0.00 GPa
              </div>
            </div>
            <div class="text-right">
              <div class="text-[9px] text-slate-500 uppercase tracking-wider">
                Initiation Prob.
              </div>
              <div class="text-rose-400 font-bold text-sm" id="hud-shock-ratio">
                0%
              </div>
            </div>
          </div>
          <!-- Graph Canvas (ECharts) -->
          <div
            id="telemetry-chart"
            class="mt-2 h-24 w-full bg-slate-900/80 rounded border border-slate-700/50 relative overflow-hidden"
          ></div>
        </div>

        <!-- Badges -->
        <div
          class="mt-2 pt-3 border-t border-cyan-500/20 flex flex-col gap-2"
          id="badges-container"
        >
          <div
            id="hud-regime-badge"
            class="px-3 py-2 rounded text-center text-[11px] font-black tracking-widest uppercase transition-all shadow-[0_0_15px_currentColor]"
          >
            AWAITING IMPACT
          </div>
          <div
            id="hud-exp-badge"
            class="px-3 py-1.5 rounded text-center text-[10px] font-bold tracking-widest transition-all"
          >
            -
          </div>
          <div
            id="hud-regime-text"
            class="text-[10px] text-slate-400 text-center leading-tight px-1"
          >
            -
          </div>
        </div>
      </div>
    </div>

    <!-- Controls & Camera -->
    <div class="absolute top-6 right-6 z-10 w-80 rounded-xl glass-panel p-5">
      <div class="unskew">
        <h2
          class="text-[10px] font-black tracking-widest text-slate-400 uppercase mb-3"
        >
          Targeting & Viewport
        </h2>
        <div class="grid grid-cols-2 gap-2 mb-4">
          <button
            onclick="smoothCameraMove(45, 30, 60, 0, -15, 0)"
            class="px-2 py-2 rounded bg-slate-800/80 hover:bg-cyan-500 hover:text-black font-semibold text-xs border border-slate-600 transition"
          >
            Isometric
          </button>
          <button
            onclick="smoothCameraMove(80, -15, 0, 0, -15, 0)"
            class="px-2 py-2 rounded bg-slate-800/80 hover:bg-cyan-500 hover:text-black font-semibold text-xs border border-slate-600 transition"
          >
            Side Profile
          </button>
          <button
            onclick="smoothCameraMove(0, 100, 1, 0, 0, 0)"
            class="px-2 py-2 rounded bg-slate-800/80 hover:bg-cyan-500 hover:text-black font-semibold text-xs border border-slate-600 transition"
          >
            Surface Top
          </button>
          <button
            onclick="toggleFollowCam()"
            id="btn-follow"
            class="px-2 py-2 rounded bg-slate-800/80 hover:bg-cyan-500 hover:text-black font-semibold text-xs border border-slate-600 transition"
          >
            Follow Cam: OFF
          </button>
        </div>

        <div class="flex gap-2">
          <button
            onclick="setSimSpeed(0.1)"
            class="flex-1 py-1.5 bg-slate-800 border border-slate-600 rounded text-xs hover:bg-slate-700"
          >
            0.1x
          </button>
          <button
            onclick="setSimSpeed(1.0)"
            class="flex-1 py-1.5 bg-cyan-900 border border-cyan-500 text-cyan-200 rounded text-xs hover:bg-cyan-800"
          >
            1.0x
          </button>
          <button
            onclick="setSimSpeed(5.0)"
            class="flex-1 py-1.5 bg-slate-800 border border-slate-600 rounded text-xs hover:bg-slate-700"
          >
            5.0x
          </button>
        </div>
      </div>
    </div>

    <!-- ! HERE HERE HERE -->
    <div class="absolute bottom-5 right-8 z-10 w-80 rounded-xl glass-panel p-5">
      <div class="unskew">
        <h1
          class="text-[10px] font-black tracking-widest text-slate-400 uppercase mb-3"
        >
          Data Statistics
        </h1>
        <div
          id="all-data-stats-container"
          class="text-[9px] font-bold tracking-wider text-slate-400 flex flex-col gap-1 max-h-[50vh] overflow-y-auto"
        >
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">name:</span
            ><span
              id="stat-name"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">velocity:</span
            ><span
              id="stat-velocity"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">mach:</span
            ><span
              id="stat-mach"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">energy:</span
            ><span
              id="stat-energy"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">pressure:</span
            ><span
              id="stat-pressure"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">yield:</span
            ><span
              id="stat-yield"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">depth:</span
            ><span
              id="stat-depth"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">previous_strike_depth:</span
            ><span
              id="stat-previous_strike_depth"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>

          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">fail:</span
            ><span
              id="stat-fail"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>

          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">exp_survives:</span
            ><span
              id="stat-exp_survives"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">is_kinetic:</span
            ><span
              id="stat-is_kinetic"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">regime:</span
            ><span
              id="stat-regime"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">summary:</span
            ><span
              id="stat-summary"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">proj_length:</span
            ><span
              id="stat-proj_length"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">proj_diameter:</span
            ><span
              id="stat-proj_diameter"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">proj_name:</span
            ><span
              id="stat-proj_name"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">target_name:</span
            ><span
              id="stat-target_name"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">explosive_mass:</span
            ><span
              id="stat-explosive_mass"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">explosion_scale:</span
            ><span
              id="stat-explosion_scale"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">crater_wide_radius:</span
            ><span
              id="stat-crater_wide_radius"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">crater_narrow_radius:</span
            ><span
              id="stat-crater_narrow_radius"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase"
              >camera_shake_magnitude:</span
            ><span
              id="stat-camera_shake_magnitude"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">time_scale_pen:</span
            ><span
              id="stat-time_scale_pen"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">erosion_occurred:</span
            ><span
              id="stat-erosion_occurred"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">final_rod_length:</span
            ><span
              id="stat-final_rod_length"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">erosion_length_lost:</span
            ><span
              id="stat-erosion_length_lost"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase"
              >dynamic_increase_factor:</span
            ><span
              id="stat-dynamic_increase_factor"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">bar_wave_speed:</span
            ><span
              id="stat-bar_wave_speed"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase"
              >shock_pressure_gpa_peak:</span
            ><span
              id="stat-shock_pressure_gpa_peak"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase"
              >shock_pulse_duration_us:</span
            ><span
              id="stat-shock_pulse_duration_us"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase"
              >previous_strike_depth:</span
            ><span
              id="stat-previous_strike_depth"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase"
              >cumulative_breach_depth:</span
            ><span
              id="stat-cumulative_breach_depth"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">kinetic_shock_joules:</span
            ><span
              id="stat-kinetic_shock_joules"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase"
              >total_explosive_yield:</span
            ><span
              id="stat-total_explosive_yield"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">altitude_ft:</span
            ><span
              id="stat-altitude_ft"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">premature_detonation:</span
            ><span
              id="stat-premature_detonation"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">x_acceleration:</span
            ><span
              id="stat-x_acceleration"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
          <div
            class="flex justify-between items-center border-b border-slate-800/50 pb-1 pt-1"
          >
            <span class="text-cyan-600/70 lowercase">y_acceleration:</span
            ><span
              id="stat-y_acceleration"
              class="text-slate-200 text-right break-all ml-2"
              >-</span
            >
          </div>
        </div>
      </div>
    </div>
    <!-- ! HERE HERE HERE -->

    <!-- Scenarios -->
    <div
      class="absolute bottom-6 left-1/2 -translate-x-1/2 z-10 rounded-2xl glass-panel px-5 py-3 flex items-center gap-3 max-w-[80vw] overflow-x-auto"
    >
      <div class="unskew flex gap-3 items-center">        <button onclick="selectScenario(0)" id="btn-scenario-0" class="scenario-btn px-4 py-1.5 rounded-full text-xs font-semibold whitespace-nowrap transition-all duration-200 bg-slate-800/80 hover:bg-cyan-500 hover:text-slate-950 border border-slate-700/60">Custom Test #1 (40000 ft drop)</button>

</div>
    </div>

    <!-- Scripts -->
    <script src="https://cdnjs.cloudflare.com/ajax/libs/three.js/r128/three.min.js"></script>
    <script src="https://cdn.jsdelivr.net/npm/three@0.128.0/examples/js/controls/OrbitControls.js"></script>

    <!-- Post Processing via CDN -->
    <script src="https://cdn.jsdelivr.net/npm/three@0.128.0/examples/js/postprocessing/EffectComposer.js"></script>
    <script src="https://cdn.jsdelivr.net/npm/three@0.128.0/examples/js/postprocessing/RenderPass.js"></script>
    <script src="https://cdn.jsdelivr.net/npm/three@0.128.0/examples/js/postprocessing/ShaderPass.js"></script>
    <script src="https://cdn.jsdelivr.net/npm/three@0.128.0/examples/js/shaders/CopyShader.js"></script>
    <script src="https://cdn.jsdelivr.net/npm/three@0.128.0/examples/js/shaders/LuminosityHighPassShader.js"></script>
    <script src="https://cdn.jsdelivr.net/npm/three@0.128.0/examples/js/postprocessing/UnrealBloomPass.js"></script>

    <!-- Tween for camera interpolation -->
    <script src="https://cdnjs.cloudflare.com/ajax/libs/tween.js/18.6.4/tween.umd.js"></script>

    <!-- ECharts for Telemetry -->
    <script src="https://cdn.jsdelivr.net/npm/echarts@5.5.0/dist/echarts.min.js"></script>

    <script>
      const scenarios = [
        {"name":"Custom Test #1 (40000 ft drop)","bombers_horizontal_velocity":240,"velocity":472.396,"mach":1.3882,"energy":1.56211,"exp_survives":true,"is_kinetic":false,"regime":"Rigid Penetration (Crater+Tunnel)","summary":"Intact","proj_name":"Undefined Projectile","proj_length":6.2,"proj_diameter":0.8,"proj_total_mass":14000,"proj_curvature_noseReduce":2,"proj_casing_density":7850,"proj_casing_wall_thickness":0.05,"proj_area_moment_inertia":0.02,"proj_elastic_modulus":2e+11,"proj_hugoniot_c0":4570,"proj_hugoniot_s":1.49,"proj_explosive_energy_j_per_kg":4.5,"proj_specific_heat":460,"proj_melting_point":1800,"proj_heat_of_fusion":272000,"target_name":"Undefined Target","flight_path_angle":0,"obliquity_angle":0,"angle_of_attack":0,"cons_gravity":9.81,"cons_pi":3.14159,"cons_friction_factor":0.1,"cons_speed_of_sound":343,"cons_universalGasConstant":8.31432,"cons_molarMassAir":0.0289644,"cons_adiabaticIndexAir":1.4,"cons_earthRadius":6.35677e+06,"explosive_mass":2400,"explosion_scale":48,"crater_wide_radius":20,"crater_narrow_radius":0.4,"camera_shake_magnitude":1.5,"time_scale_pen":306.122,"yield":2700,"fail":false,"erosion_occurred":false,"final_rod_length":0,"erosion_length_lost":0,"dynamic_increase_factor":1.18348,"bar_wave_speed":5047.54,"shock_pressure_gpa_peak":2.99881,"shock_pulse_duration_us":21.8818,"previous_strike_depth":0,"cumulative_breach_depth":4.6637,"kinetic_shock_joules":1.56211e+09,"altitude_ft":40000,"x_acceleration":0,"y_acceleration":0,"trim_deg":0,"trim_rad":0,"fpa_rad_corrected":0,"area":0.502655,"boom_time":31.88,"boom_alt":23660.6,"impact_velocity":472.396,"impact_pitch":0,"initial_shaft_depth":0,"critical_angle_threshold":1.13446,"average_density":0,"aircraft_bomber_totalMass":152200,"aircraft_bomber_wingArea":478,"aircraft_bomber_liftCurveSlope":4.5,"target_layers":[{"name":"Custom Layer","thickness":60,"density":2400,"compressive_strength":3.5e+07,"rebar_volume_fraction":0.02,"rebar_yield_strength":4e+08,"pulverized_depth":0,"hugoniot_c0":3200,"hugoniot_s":1.9}],"layer_bottom_depths":[60],"drop_frames":[{"t":0,"y":12192,"v":0.0981,"m":0.000332464,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":0.0981,"dc":0.126666,"df":9.27215e-05,"gp":-0},{"t":0.1,"y":12191.9,"v":1.0791,"m":0.0036571,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":1.0791,"dc":0.126657,"df":0.0112186,"gp":-0},{"t":0.2,"y":12191.8,"v":2.0601,"m":0.00698174,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":2.0601,"dc":0.126648,"df":0.0408859,"gp":-0},{"t":0.3,"y":12191.5,"v":3.0411,"m":0.0103064,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":3.0411,"dc":0.126639,"df":0.0890933,"gp":-0},{"t":0.4,"y":12191.2,"v":4.0221,"m":0.013631,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":4.0221,"dc":0.126631,"df":0.155842,"gp":-0},{"t":0.5,"y":12190.7,"v":5.0031,"m":0.0169557,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":5.0031,"dc":0.126622,"df":0.241133,"gp":-0},{"t":0.6,"y":12190.2,"v":5.98409,"m":0.0202803,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":5.98409,"dc":0.126613,"df":0.344971,"gp":-0},{"t":0.7,"y":12189.5,"v":6.96509,"m":0.0236049,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":6.96509,"dc":0.126604,"df":0.467362,"gp":-0},{"t":0.8,"y":12188.8,"v":7.94609,"m":0.0269295,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":7.94609,"dc":0.126595,"df":0.608314,"gp":-0},{"t":0.9,"y":12187.9,"v":8.92708,"m":0.0302542,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":8.92708,"dc":0.126587,"df":0.767834,"gp":-0},{"t":1,"y":12187,"v":9.90808,"m":0.0335788,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":9.90808,"dc":0.126578,"df":0.945934,"gp":-0},{"t":1.1,"y":12186,"v":10.8891,"m":0.0369034,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":10.8891,"dc":0.126569,"df":1.14263,"gp":-0},{"t":1.2,"y":12184.8,"v":11.8701,"m":0.040228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":11.8701,"dc":0.12656,"df":1.35793,"gp":-0},{"t":1.3,"y":12183.6,"v":12.8511,"m":0.0435526,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":12.8511,"dc":0.126552,"df":1.59185,"gp":-0},{"t":1.4,"y":12182.2,"v":13.832,"m":0.0468772,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":13.832,"dc":0.126543,"df":1.84441,"gp":-0},{"t":1.5,"y":12180.8,"v":14.813,"m":0.0502018,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":14.813,"dc":0.126534,"df":2.11563,"gp":-0},{"t":1.6,"y":12179.3,"v":15.794,"m":0.0535264,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":15.794,"dc":0.126525,"df":2.40554,"gp":-0},{"t":1.7,"y":12177.7,"v":16.775,"m":0.056851,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":16.775,"dc":0.126516,"df":2.71414,"gp":-0},{"t":1.8,"y":12175.9,"v":17.756,"m":0.0601755,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":17.756,"dc":0.126508,"df":3.04148,"gp":-0},{"t":1.9,"y":12174.1,"v":18.7369,"m":0.0635001,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":18.7369,"dc":0.126499,"df":3.38757,"gp":-0},{"t":2,"y":12172.2,"v":19.7179,"m":0.0668246,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":19.7179,"dc":0.12649,"df":3.75244,"gp":-0},{"t":2.1,"y":12170.2,"v":20.6989,"m":0.0701492,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":20.6989,"dc":0.126481,"df":4.13612,"gp":-0},{"t":2.2,"y":12168,"v":21.6799,"m":0.0734737,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":21.6799,"dc":0.126472,"df":4.53865,"gp":-0},{"t":2.3,"y":12165.8,"v":22.6608,"m":0.0767982,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":22.6608,"dc":0.126464,"df":4.96005,"gp":-0},{"t":2.4,"y":12163.5,"v":23.6418,"m":0.0801228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":23.6418,"dc":0.126455,"df":5.40037,"gp":-0},{"t":2.5,"y":12161.1,"v":24.6228,"m":0.0834473,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":24.6228,"dc":0.126446,"df":5.85963,"gp":-0},{"t":2.6,"y":12158.6,"v":25.6037,"m":0.0867718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":25.6037,"dc":0.126437,"df":6.33788,"gp":-0},{"t":2.7,"y":12156,"v":26.5847,"m":0.0900962,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":26.5847,"dc":0.126429,"df":6.83516,"gp":-0},{"t":2.8,"y":12153.3,"v":27.5656,"m":0.0934207,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":27.5656,"dc":0.12642,"df":7.3515,"gp":-0},{"t":2.9,"y":12150.5,"v":28.5466,"m":0.0967452,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":28.5466,"dc":0.126411,"df":7.88696,"gp":-0},{"t":3,"y":12147.6,"v":29.5275,"m":0.10007,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":29.5275,"dc":0.126402,"df":8.44157,"gp":-0},{"t":3.1,"y":12144.6,"v":30.5084,"m":0.103394,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":30.5084,"dc":0.126393,"df":9.01539,"gp":-0},{"t":3.2,"y":12141.5,"v":31.4894,"m":0.106718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":31.4894,"dc":0.126385,"df":9.60846,"gp":-0},{"t":3.3,"y":12138.3,"v":32.4703,"m":0.110043,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":32.4703,"dc":0.126376,"df":10.2208,"gp":-0},{"t":3.4,"y":12135,"v":33.4512,"m":0.113367,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":33.4512,"dc":0.126367,"df":10.8526,"gp":-0},{"t":3.5,"y":12131.6,"v":34.4321,"m":0.116692,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":34.4321,"dc":0.126358,"df":11.5037,"gp":-0},{"t":3.6,"y":12128.1,"v":35.4131,"m":0.120016,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":35.4131,"dc":0.126349,"df":12.1743,"gp":-0},{"t":3.7,"y":12124.5,"v":36.394,"m":0.12334,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":36.394,"dc":0.126341,"df":12.8645,"gp":-0},{"t":3.8,"y":12120.8,"v":37.3749,"m":0.126665,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":37.3749,"dc":0.126332,"df":13.5742,"gp":-0},{"t":3.9,"y":12117,"v":38.3558,"m":0.129989,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":38.3558,"dc":0.126323,"df":14.3036,"gp":-0},{"t":4,"y":12113.1,"v":39.3367,"m":0.133313,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":39.3367,"dc":0.126314,"df":15.0527,"gp":-0},{"t":4.1,"y":12109.1,"v":40.3176,"m":0.136637,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":40.3176,"dc":0.126305,"df":15.8215,"gp":-0},{"t":4.2,"y":12105.1,"v":41.2984,"m":0.139962,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":41.2984,"dc":0.126297,"df":16.6102,"gp":-0},{"t":4.3,"y":12100.9,"v":42.2793,"m":0.143286,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":42.2793,"dc":0.126288,"df":17.4188,"gp":-0},{"t":4.4,"y":12096.6,"v":43.2602,"m":0.14661,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":43.2602,"dc":0.126279,"df":18.2474,"gp":-0},{"t":4.5,"y":12092.2,"v":44.2411,"m":0.149934,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":44.2411,"dc":0.12627,"df":19.0961,"gp":-0},{"t":4.6,"y":12087.8,"v":45.2219,"m":0.153258,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":45.2219,"dc":0.126262,"df":19.9648,"gp":-0},{"t":4.7,"y":12083.2,"v":46.2028,"m":0.156583,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":46.2028,"dc":0.126253,"df":20.8538,"gp":-0},{"t":4.8,"y":12078.5,"v":47.1836,"m":0.159907,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":47.1836,"dc":0.126244,"df":21.7631,"gp":-0},{"t":4.9,"y":12073.8,"v":48.1645,"m":0.163231,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":48.1645,"dc":0.126235,"df":22.6927,"gp":-0},{"t":5,"y":12068.9,"v":49.1453,"m":0.166555,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":49.1453,"dc":0.126226,"df":23.6428,"gp":-0},{"t":5.1,"y":12063.9,"v":50.1261,"m":0.169879,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":50.1261,"dc":0.126218,"df":24.6134,"gp":-0},{"t":5.2,"y":12058.9,"v":51.1069,"m":0.173203,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":51.1069,"dc":0.126209,"df":25.6046,"gp":-0},{"t":5.3,"y":12053.7,"v":52.0878,"m":0.176527,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":52.0878,"dc":0.1262,"df":26.6166,"gp":-0},{"t":5.4,"y":12048.4,"v":53.0686,"m":0.179851,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":53.0686,"dc":0.126191,"df":27.6493,"gp":-0},{"t":5.5,"y":12043.1,"v":54.0494,"m":0.183175,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":54.0494,"dc":0.126182,"df":28.7029,"gp":-0},{"t":5.6,"y":12037.6,"v":55.0302,"m":0.186499,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":55.0302,"dc":0.126174,"df":29.7775,"gp":-0},{"t":5.7,"y":12032.1,"v":56.0109,"m":0.189823,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":56.0109,"dc":0.126165,"df":30.8731,"gp":-0},{"t":5.8,"y":12026.4,"v":56.9917,"m":0.193147,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":56.9917,"dc":0.126156,"df":31.99,"gp":-0},{"t":5.9,"y":12020.7,"v":57.9725,"m":0.196471,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":57.9725,"dc":0.126147,"df":33.1281,"gp":-0},{"t":6,"y":12014.8,"v":58.9532,"m":0.199794,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":58.9532,"dc":0.126139,"df":34.2876,"gp":-0},{"t":6.1,"y":12008.9,"v":59.934,"m":0.203118,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":59.934,"dc":0.126138,"df":35.4709,"gp":-0},{"t":6.2,"y":12002.9,"v":60.9147,"m":0.206442,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":60.9147,"dc":0.126138,"df":36.676,"gp":-0},{"t":6.3,"y":11996.7,"v":61.8955,"m":0.209766,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":61.8955,"dc":0.126138,"df":37.9031,"gp":-0},{"t":6.4,"y":11990.5,"v":62.8762,"m":0.213089,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":62.8762,"dc":0.126138,"df":39.1521,"gp":-0},{"t":6.5,"y":11984.1,"v":63.8569,"m":0.216413,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":63.8569,"dc":0.126138,"df":40.4232,"gp":-0},{"t":6.6,"y":11977.7,"v":64.8376,"m":0.219737,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":64.8376,"dc":0.126138,"df":41.7165,"gp":-0},{"t":6.7,"y":11971.2,"v":65.8183,"m":0.22306,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":65.8183,"dc":0.126138,"df":43.0322,"gp":-0},{"t":6.8,"y":11964.5,"v":66.799,"m":0.226384,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":66.799,"dc":0.126138,"df":44.3703,"gp":-0},{"t":6.9,"y":11957.8,"v":67.7797,"m":0.229707,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":67.7797,"dc":0.126138,"df":45.731,"gp":-0},{"t":7,"y":11951,"v":68.7603,"m":0.233031,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":68.7603,"dc":0.126138,"df":47.1144,"gp":-0},{"t":7.1,"y":11944.1,"v":69.741,"m":0.236354,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":69.741,"dc":0.126138,"df":48.5207,"gp":-0},{"t":7.2,"y":11937,"v":70.7217,"m":0.239678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":70.7217,"dc":0.126138,"df":49.9499,"gp":-0},{"t":7.3,"y":11929.9,"v":71.7023,"m":0.243001,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":71.7023,"dc":0.126138,"df":51.4022,"gp":-0},{"t":7.4,"y":11922.7,"v":72.6829,"m":0.246325,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":72.6829,"dc":0.126138,"df":52.8778,"gp":-0},{"t":7.5,"y":11915.4,"v":73.6635,"m":0.249648,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":73.6635,"dc":0.126138,"df":54.3767,"gp":-0},{"t":7.6,"y":11908,"v":74.6441,"m":0.252971,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":74.6441,"dc":0.126138,"df":55.8992,"gp":-0},{"t":7.7,"y":11900.4,"v":75.6247,"m":0.256295,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":75.6247,"dc":0.126138,"df":57.4453,"gp":-0},{"t":7.8,"y":11892.8,"v":76.6053,"m":0.259618,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":76.6053,"dc":0.126138,"df":59.0152,"gp":-0},{"t":7.9,"y":11885.1,"v":77.5859,"m":0.262941,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":77.5859,"dc":0.126138,"df":60.6091,"gp":-0},{"t":8,"y":11877.3,"v":78.5665,"m":0.266264,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":78.5665,"dc":0.126138,"df":62.2271,"gp":-0},{"t":8.1,"y":11869.4,"v":79.547,"m":0.269587,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":79.547,"dc":0.126138,"df":63.8693,"gp":-0},{"t":8.2,"y":11861.4,"v":80.5275,"m":0.27291,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":80.5275,"dc":0.126138,"df":65.536,"gp":-0},{"t":8.3,"y":11853.3,"v":81.5081,"m":0.276233,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":81.5081,"dc":0.126138,"df":67.2272,"gp":-0},{"t":8.4,"y":11845.1,"v":82.4886,"m":0.279556,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":82.4886,"dc":0.126138,"df":68.9432,"gp":-0},{"t":8.5,"y":11836.8,"v":83.4691,"m":0.282879,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":83.4691,"dc":0.126138,"df":70.684,"gp":-0},{"t":8.6,"y":11828.4,"v":84.4496,"m":0.286202,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":84.4496,"dc":0.126138,"df":72.4499,"gp":-0},{"t":8.7,"y":11819.9,"v":85.4301,"m":0.289525,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":85.4301,"dc":0.126138,"df":74.2411,"gp":-0},{"t":8.8,"y":11811.3,"v":86.4105,"m":0.292848,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":86.4105,"dc":0.126138,"df":76.0576,"gp":-0},{"t":8.9,"y":11802.6,"v":87.391,"m":0.296171,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":87.391,"dc":0.126138,"df":77.8996,"gp":-0},{"t":9,"y":11793.8,"v":88.3714,"m":0.299493,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":88.3714,"dc":0.126138,"df":79.7674,"gp":-0},{"t":9.1,"y":11785,"v":89.3518,"m":0.302816,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":89.3518,"dc":0.126138,"df":81.6612,"gp":-0},{"t":9.2,"y":11776,"v":90.3322,"m":0.306139,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":90.3322,"dc":0.126138,"df":83.581,"gp":-0},{"t":9.3,"y":11766.9,"v":91.3126,"m":0.309461,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":91.3126,"dc":0.126138,"df":85.527,"gp":-0},{"t":9.4,"y":11757.7,"v":92.293,"m":0.312784,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":92.293,"dc":0.126138,"df":87.4996,"gp":-0},{"t":9.5,"y":11748.4,"v":93.2734,"m":0.316106,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":93.2734,"dc":0.126138,"df":89.4988,"gp":-0},{"t":9.6,"y":11739.1,"v":94.2537,"m":0.319429,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":94.2537,"dc":0.126138,"df":91.5248,"gp":-0},{"t":9.7,"y":11729.6,"v":95.2341,"m":0.322751,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":95.2341,"dc":0.126138,"df":93.5778,"gp":-0},{"t":9.8,"y":11720,"v":96.2144,"m":0.326074,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":96.2144,"dc":0.126138,"df":95.6581,"gp":-0},{"t":9.9,"y":11710.3,"v":97.1947,"m":0.329396,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":97.1947,"dc":0.126138,"df":97.7658,"gp":-0},{"t":10,"y":11700.6,"v":98.175,"m":0.332718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":98.175,"dc":0.126138,"df":99.9011,"gp":-0},{"t":10.1,"y":11690.7,"v":99.1553,"m":0.33604,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":99.1553,"dc":0.126138,"df":102.064,"gp":-0},{"t":10.2,"y":11680.7,"v":100.136,"m":0.339362,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":100.136,"dc":0.126138,"df":104.255,"gp":-0},{"t":10.3,"y":11670.7,"v":101.116,"m":0.342685,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":101.116,"dc":0.126138,"df":106.475,"gp":-0},{"t":10.4,"y":11660.5,"v":102.096,"m":0.346007,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":102.096,"dc":0.126138,"df":108.723,"gp":-0},{"t":10.5,"y":11650.3,"v":103.076,"m":0.349329,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":103.076,"dc":0.126138,"df":110.999,"gp":-0},{"t":10.6,"y":11639.9,"v":104.056,"m":0.35265,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":104.056,"dc":0.126138,"df":113.305,"gp":-0},{"t":10.7,"y":11629.5,"v":105.037,"m":0.355972,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":105.037,"dc":0.126138,"df":115.639,"gp":-0},{"t":10.8,"y":11618.9,"v":106.017,"m":0.359294,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":106.017,"dc":0.126138,"df":118.003,"gp":-0},{"t":10.9,"y":11608.2,"v":106.997,"m":0.362616,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":106.997,"dc":0.126138,"df":120.396,"gp":-0},{"t":11,"y":11597.5,"v":107.977,"m":0.365938,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":107.977,"dc":0.126138,"df":122.819,"gp":-0},{"t":11.1,"y":11586.7,"v":108.957,"m":0.369259,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":108.957,"dc":0.126138,"df":125.273,"gp":-0},{"t":11.2,"y":11575.7,"v":109.937,"m":0.372581,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":109.937,"dc":0.126138,"df":127.756,"gp":-0},{"t":11.3,"y":11564.7,"v":110.917,"m":0.375902,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":110.917,"dc":0.126138,"df":130.27,"gp":-0},{"t":11.4,"y":11553.5,"v":111.897,"m":0.379224,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":111.897,"dc":0.126138,"df":132.815,"gp":-0},{"t":11.5,"y":11542.3,"v":112.877,"m":0.382545,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":112.877,"dc":0.126138,"df":135.39,"gp":-0},{"t":11.6,"y":11530.9,"v":113.857,"m":0.385867,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":113.857,"dc":0.126138,"df":137.997,"gp":-0},{"t":11.7,"y":11519.5,"v":114.837,"m":0.389188,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":114.837,"dc":0.126138,"df":140.635,"gp":-0},{"t":11.8,"y":11508,"v":115.817,"m":0.392509,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":115.817,"dc":0.126138,"df":143.305,"gp":-0},{"t":11.9,"y":11496.4,"v":116.797,"m":0.39583,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":116.797,"dc":0.126138,"df":146.007,"gp":-0},{"t":12,"y":11484.6,"v":117.777,"m":0.399151,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":117.777,"dc":0.126138,"df":148.742,"gp":-0},{"t":12.1,"y":11472.8,"v":118.757,"m":0.402472,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":118.757,"dc":0.126139,"df":151.51,"gp":-0},{"t":12.2,"y":11460.9,"v":119.737,"m":0.405793,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":119.737,"dc":0.126141,"df":154.312,"gp":-0},{"t":12.3,"y":11448.8,"v":120.717,"m":0.409114,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":120.717,"dc":0.126143,"df":157.147,"gp":-0},{"t":12.4,"y":11436.7,"v":121.697,"m":0.412435,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":121.697,"dc":0.126145,"df":160.015,"gp":-0},{"t":12.5,"y":11424.5,"v":122.677,"m":0.415756,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":122.677,"dc":0.126146,"df":162.917,"gp":-0},{"t":12.6,"y":11412.2,"v":123.657,"m":0.419076,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":123.657,"dc":0.126148,"df":165.853,"gp":-0},{"t":12.7,"y":11399.8,"v":124.636,"m":0.422397,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":124.636,"dc":0.12615,"df":168.823,"gp":-0},{"t":12.8,"y":11387.3,"v":125.616,"m":0.425717,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":125.616,"dc":0.126152,"df":171.828,"gp":-0},{"t":12.9,"y":11374.7,"v":126.596,"m":0.429038,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":126.596,"dc":0.126153,"df":174.867,"gp":-0},{"t":13,"y":11361.9,"v":127.576,"m":0.432358,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":127.576,"dc":0.126155,"df":177.942,"gp":-0},{"t":13.1,"y":11349.1,"v":128.555,"m":0.435678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":128.555,"dc":0.126157,"df":181.052,"gp":-0},{"t":13.2,"y":11336.2,"v":129.535,"m":0.438999,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":129.535,"dc":0.126159,"df":184.198,"gp":-0},{"t":13.3,"y":11323.2,"v":130.515,"m":0.442319,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":130.515,"dc":0.12616,"df":187.38,"gp":-0},{"t":13.4,"y":11310.1,"v":131.494,"m":0.445639,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":131.494,"dc":0.126162,"df":190.598,"gp":-0},{"t":13.5,"y":11296.9,"v":132.474,"m":0.448959,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":132.474,"dc":0.126164,"df":193.853,"gp":-0},{"t":13.6,"y":11283.6,"v":133.454,"m":0.452279,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":133.454,"dc":0.126166,"df":197.145,"gp":-0},{"t":13.7,"y":11270.2,"v":134.433,"m":0.455599,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":134.433,"dc":0.126167,"df":200.474,"gp":-0},{"t":13.8,"y":11256.7,"v":135.413,"m":0.458918,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":135.413,"dc":0.126169,"df":203.841,"gp":-0},{"t":13.9,"y":11243.2,"v":136.392,"m":0.462238,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":136.392,"dc":0.126171,"df":207.246,"gp":-0},{"t":14,"y":11229.5,"v":137.372,"m":0.465558,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":137.372,"dc":0.126173,"df":210.689,"gp":-0},{"t":14.1,"y":11215.7,"v":138.351,"m":0.468877,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":138.351,"dc":0.126174,"df":214.17,"gp":-0},{"t":14.2,"y":11201.8,"v":139.331,"m":0.472196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":139.331,"dc":0.126176,"df":217.691,"gp":-0},{"t":14.3,"y":11187.8,"v":140.31,"m":0.475516,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":140.31,"dc":0.126178,"df":221.251,"gp":-0},{"t":14.4,"y":11173.7,"v":141.29,"m":0.478835,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":141.29,"dc":0.12618,"df":224.851,"gp":-0},{"t":14.5,"y":11159.6,"v":142.269,"m":0.482154,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":142.269,"dc":0.126181,"df":228.491,"gp":-0},{"t":14.6,"y":11145.3,"v":143.248,"m":0.485473,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":143.248,"dc":0.126183,"df":232.171,"gp":-0},{"t":14.7,"y":11130.9,"v":144.228,"m":0.488792,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":144.228,"dc":0.126185,"df":235.892,"gp":-0},{"t":14.8,"y":11116.4,"v":145.207,"m":0.492111,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":145.207,"dc":0.126187,"df":239.654,"gp":-0},{"t":14.9,"y":11101.9,"v":146.186,"m":0.49543,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":146.186,"dc":0.126188,"df":243.458,"gp":-0},{"t":15,"y":11087.2,"v":147.166,"m":0.498749,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":147.166,"dc":0.12619,"df":247.304,"gp":-0},{"t":15.1,"y":11072.4,"v":148.145,"m":0.502067,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":148.145,"dc":0.126192,"df":251.191,"gp":-0},{"t":15.2,"y":11057.6,"v":149.124,"m":0.505386,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":149.124,"dc":0.126194,"df":255.122,"gp":-0},{"t":15.3,"y":11042.6,"v":150.103,"m":0.508704,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":150.103,"dc":0.126195,"df":259.095,"gp":-0},{"t":15.4,"y":11027.6,"v":151.082,"m":0.512022,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":151.082,"dc":0.126197,"df":263.112,"gp":-0},{"t":15.5,"y":11012.4,"v":152.061,"m":0.515289,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":152.061,"dc":0.126199,"df":266.983,"gp":-0},{"t":15.6,"y":10997.1,"v":153.04,"m":0.518489,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":153.04,"dc":0.126201,"df":270.961,"gp":-0},{"t":15.7,"y":10981.8,"v":154.019,"m":0.521686,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":154.019,"dc":0.126202,"df":274.979,"gp":-0},{"t":15.8,"y":10966.3,"v":154.999,"m":0.524881,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":154.999,"dc":0.126204,"df":279.037,"gp":-0},{"t":15.9,"y":10950.8,"v":155.978,"m":0.528074,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":155.978,"dc":0.126206,"df":283.136,"gp":-0},{"t":16,"y":10935.1,"v":156.956,"m":0.531264,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":156.956,"dc":0.126207,"df":287.275,"gp":-0},{"t":16.1,"y":10919.4,"v":157.935,"m":0.534452,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":157.935,"dc":0.126209,"df":291.456,"gp":-0},{"t":16.2,"y":10903.6,"v":158.914,"m":0.537638,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":158.914,"dc":0.126211,"df":295.678,"gp":-0},{"t":16.3,"y":10887.6,"v":159.893,"m":0.540821,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":159.893,"dc":0.126212,"df":299.941,"gp":-0},{"t":16.4,"y":10871.6,"v":160.872,"m":0.544002,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":160.872,"dc":0.126214,"df":304.247,"gp":-0},{"t":16.5,"y":10855.4,"v":161.851,"m":0.547181,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":161.851,"dc":0.126216,"df":308.595,"gp":-0},{"t":16.6,"y":10839.2,"v":162.83,"m":0.550357,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":162.83,"dc":0.126217,"df":312.986,"gp":-0},{"t":16.7,"y":10822.9,"v":163.808,"m":0.55353,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":163.808,"dc":0.126219,"df":317.419,"gp":-0},{"t":16.8,"y":10806.4,"v":164.787,"m":0.556702,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":164.787,"dc":0.126221,"df":321.897,"gp":-0},{"t":16.9,"y":10789.9,"v":165.766,"m":0.559871,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":165.766,"dc":0.126223,"df":326.417,"gp":-0},{"t":17,"y":10773.3,"v":166.744,"m":0.563037,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":166.744,"dc":0.126224,"df":330.982,"gp":-0},{"t":17.1,"y":10756.6,"v":167.723,"m":0.566201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":167.723,"dc":0.126226,"df":335.591,"gp":-0},{"t":17.2,"y":10739.7,"v":168.702,"m":0.569362,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":168.702,"dc":0.126228,"df":340.245,"gp":-0},{"t":17.3,"y":10722.8,"v":169.68,"m":0.572521,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":169.68,"dc":0.126229,"df":344.944,"gp":-0},{"t":17.4,"y":10705.8,"v":170.659,"m":0.575678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":170.659,"dc":0.126231,"df":349.689,"gp":-0},{"t":17.5,"y":10688.7,"v":171.637,"m":0.578832,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":171.637,"dc":0.126233,"df":354.479,"gp":-0},{"t":17.6,"y":10671.5,"v":172.616,"m":0.581983,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":172.616,"dc":0.126234,"df":359.316,"gp":-0},{"t":17.7,"y":10654.2,"v":173.594,"m":0.585132,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":173.594,"dc":0.126236,"df":364.199,"gp":-0},{"t":17.8,"y":10636.8,"v":174.572,"m":0.588279,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":174.572,"dc":0.126238,"df":369.129,"gp":-0},{"t":17.9,"y":10619.3,"v":175.551,"m":0.591422,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":175.551,"dc":0.126239,"df":374.106,"gp":-0},{"t":18,"y":10601.7,"v":176.529,"m":0.594564,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":176.529,"dc":0.126241,"df":379.13,"gp":-0},{"t":18.1,"y":10584,"v":177.507,"m":0.597702,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":177.507,"dc":0.126243,"df":384.203,"gp":-0},{"t":18.2,"y":10566.2,"v":178.486,"m":0.600838,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":178.486,"dc":0.126246,"df":389.331,"gp":-0},{"t":18.3,"y":10548.3,"v":179.464,"m":0.603972,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":179.464,"dc":0.126256,"df":394.527,"gp":-0},{"t":18.4,"y":10530.3,"v":180.442,"m":0.607103,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":180.442,"dc":0.126266,"df":399.773,"gp":-0},{"t":18.5,"y":10512.2,"v":181.42,"m":0.610231,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":181.42,"dc":0.126276,"df":405.069,"gp":-0},{"t":18.6,"y":10494,"v":182.398,"m":0.613357,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":182.398,"dc":0.126286,"df":410.416,"gp":-0},{"t":18.7,"y":10475.7,"v":183.376,"m":0.61648,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":183.376,"dc":0.126296,"df":415.813,"gp":-0},{"t":18.8,"y":10457.3,"v":184.354,"m":0.6196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":184.354,"dc":0.126306,"df":421.262,"gp":-0},{"t":18.9,"y":10438.8,"v":185.332,"m":0.622718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":185.332,"dc":0.126316,"df":426.763,"gp":-0},{"t":19,"y":10420.2,"v":186.31,"m":0.625833,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":186.31,"dc":0.126326,"df":432.317,"gp":-0},{"t":19.1,"y":10401.6,"v":187.288,"m":0.628945,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":187.288,"dc":0.126336,"df":437.923,"gp":-0},{"t":19.2,"y":10382.8,"v":188.266,"m":0.632054,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":188.266,"dc":0.126345,"df":443.582,"gp":-0},{"t":19.3,"y":10363.9,"v":189.244,"m":0.635161,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":189.244,"dc":0.126355,"df":449.295,"gp":-0},{"t":19.4,"y":10344.9,"v":190.221,"m":0.638265,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":190.221,"dc":0.126365,"df":455.061,"gp":-0},{"t":19.5,"y":10325.9,"v":191.199,"m":0.641367,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":191.199,"dc":0.126375,"df":460.883,"gp":-0},{"t":19.6,"y":10306.7,"v":192.177,"m":0.644465,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":192.177,"dc":0.126385,"df":466.759,"gp":-0},{"t":19.7,"y":10287.4,"v":193.155,"m":0.647561,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":193.155,"dc":0.126395,"df":472.69,"gp":-0},{"t":19.8,"y":10268.1,"v":194.132,"m":0.650655,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":194.132,"dc":0.126404,"df":478.677,"gp":-0},{"t":19.9,"y":10248.6,"v":195.11,"m":0.653745,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":195.11,"dc":0.126414,"df":484.721,"gp":-0},{"t":20,"y":10229,"v":196.087,"m":0.656832,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":196.087,"dc":0.126424,"df":490.821,"gp":-0},{"t":20.1,"y":10209.4,"v":197.065,"m":0.659917,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":197.065,"dc":0.126434,"df":496.978,"gp":-0},{"t":20.2,"y":10189.6,"v":198.042,"m":0.662999,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":198.042,"dc":0.126444,"df":503.193,"gp":-0},{"t":20.3,"y":10169.8,"v":199.019,"m":0.666078,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":199.019,"dc":0.126453,"df":509.466,"gp":-0},{"t":20.4,"y":10149.8,"v":199.997,"m":0.669155,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":199.997,"dc":0.126463,"df":515.798,"gp":-0},{"t":20.5,"y":10129.8,"v":200.974,"m":0.672228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":200.974,"dc":0.126473,"df":522.189,"gp":-0},{"t":20.6,"y":10109.6,"v":201.951,"m":0.675299,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":201.951,"dc":0.126483,"df":528.639,"gp":-0},{"t":20.7,"y":10089.4,"v":202.929,"m":0.678366,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":202.929,"dc":0.126492,"df":535.149,"gp":-0},{"t":20.8,"y":10069,"v":203.906,"m":0.681431,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":203.906,"dc":0.126502,"df":541.72,"gp":-0},{"t":20.9,"y":10048.6,"v":204.883,"m":0.684493,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":204.883,"dc":0.126512,"df":548.352,"gp":-0},{"t":21,"y":10028.1,"v":205.86,"m":0.687552,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":205.86,"dc":0.126521,"df":555.045,"gp":-0},{"t":21.1,"y":10007.4,"v":206.837,"m":0.690608,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":206.837,"dc":0.126531,"df":561.801,"gp":-0},{"t":21.2,"y":9986.69,"v":207.814,"m":0.693662,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":207.814,"dc":0.126541,"df":568.619,"gp":-0},{"t":21.3,"y":9965.86,"v":208.791,"m":0.696712,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":208.791,"dc":0.126551,"df":575.5,"gp":-0},{"t":21.4,"y":9944.93,"v":209.768,"m":0.69976,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":209.768,"dc":0.12656,"df":582.444,"gp":-0},{"t":21.5,"y":9923.91,"v":210.744,"m":0.702804,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":210.744,"dc":0.126647,"df":589.812,"gp":-0},{"t":21.6,"y":9902.79,"v":211.721,"m":0.705845,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":211.721,"dc":0.12674,"df":597.283,"gp":-0},{"t":21.7,"y":9881.56,"v":212.698,"m":0.708884,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":212.698,"dc":0.126833,"df":604.829,"gp":-0},{"t":21.8,"y":9860.25,"v":213.675,"m":0.71192,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":213.675,"dc":0.126926,"df":612.449,"gp":-0},{"t":21.9,"y":9838.83,"v":214.651,"m":0.714952,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":214.651,"dc":0.127019,"df":620.145,"gp":-0},{"t":22,"y":9817.32,"v":215.628,"m":0.717982,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":215.628,"dc":0.127112,"df":627.917,"gp":-0},{"t":22.1,"y":9795.7,"v":216.604,"m":0.721008,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":216.604,"dc":0.127205,"df":635.766,"gp":-0},{"t":22.2,"y":9773.99,"v":217.581,"m":0.724032,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":217.581,"dc":0.127298,"df":643.693,"gp":-0},{"t":22.3,"y":9752.19,"v":218.557,"m":0.727052,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":218.557,"dc":0.12739,"df":651.697,"gp":-0},{"t":22.4,"y":9730.28,"v":219.533,"m":0.73007,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":219.533,"dc":0.127483,"df":659.78,"gp":-0},{"t":22.5,"y":9708.28,"v":220.51,"m":0.733084,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":220.51,"dc":0.127575,"df":667.943,"gp":-0},{"t":22.6,"y":9686.18,"v":221.486,"m":0.736095,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":221.486,"dc":0.127668,"df":676.186,"gp":-0},{"t":22.7,"y":9663.98,"v":222.462,"m":0.739103,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":222.462,"dc":0.12776,"df":684.51,"gp":-0},{"t":22.8,"y":9641.69,"v":223.438,"m":0.742109,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":223.438,"dc":0.127852,"df":692.916,"gp":-0},{"t":22.9,"y":9619.3,"v":224.414,"m":0.745111,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":224.414,"dc":0.127944,"df":701.404,"gp":-0},{"t":23,"y":9596.81,"v":225.39,"m":0.74811,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":225.39,"dc":0.128036,"df":709.975,"gp":-0},{"t":23.1,"y":9574.22,"v":226.366,"m":0.751105,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":226.366,"dc":0.128128,"df":718.629,"gp":-0},{"t":23.2,"y":9551.53,"v":227.342,"m":0.754098,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":227.342,"dc":0.12822,"df":727.369,"gp":-0},{"t":23.3,"y":9528.75,"v":228.317,"m":0.757088,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":228.317,"dc":0.128311,"df":736.193,"gp":-0},{"t":23.4,"y":9505.87,"v":229.293,"m":0.760074,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":229.293,"dc":0.128403,"df":745.104,"gp":-0},{"t":23.5,"y":9482.89,"v":230.269,"m":0.763057,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":230.269,"dc":0.128494,"df":754.101,"gp":-0},{"t":23.6,"y":9459.82,"v":231.244,"m":0.766037,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":231.244,"dc":0.128586,"df":763.186,"gp":-0},{"t":23.7,"y":9436.64,"v":232.22,"m":0.769014,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":232.22,"dc":0.128677,"df":772.359,"gp":-0},{"t":23.8,"y":9413.37,"v":233.195,"m":0.771988,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":233.195,"dc":0.128768,"df":781.622,"gp":-0},{"t":23.9,"y":9390,"v":234.171,"m":0.774959,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":234.171,"dc":0.128859,"df":790.974,"gp":-0},{"t":24,"y":9366.54,"v":235.146,"m":0.777926,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":235.146,"dc":0.12895,"df":800.416,"gp":-0},{"t":24.1,"y":9342.97,"v":236.121,"m":0.78089,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":236.121,"dc":0.129041,"df":809.951,"gp":-0},{"t":24.2,"y":9319.31,"v":237.097,"m":0.783851,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":237.097,"dc":0.129132,"df":819.577,"gp":-0},{"t":24.3,"y":9295.56,"v":238.072,"m":0.786809,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":238.072,"dc":0.129223,"df":829.296,"gp":-0},{"t":24.4,"y":9271.7,"v":239.047,"m":0.789764,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":239.047,"dc":0.129313,"df":839.11,"gp":-0},{"t":24.5,"y":9247.75,"v":240.022,"m":0.792715,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":240.022,"dc":0.129404,"df":849.018,"gp":-0},{"t":24.6,"y":9223.7,"v":240.997,"m":0.795663,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":240.997,"dc":0.129494,"df":859.021,"gp":-0},{"t":24.7,"y":9199.55,"v":241.971,"m":0.798607,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":241.971,"dc":0.129584,"df":869.121,"gp":-0},{"t":24.8,"y":9175.3,"v":242.946,"m":0.801549,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":242.946,"dc":0.129758,"df":879.884,"gp":-0},{"t":24.9,"y":9150.96,"v":243.921,"m":0.804487,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":243.921,"dc":0.130007,"df":891.272,"gp":-0},{"t":25,"y":9126.52,"v":244.895,"m":0.807422,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":244.895,"dc":0.130255,"df":902.78,"gp":-0},{"t":25.1,"y":9101.98,"v":245.87,"m":0.810353,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":245.87,"dc":0.130503,"df":914.412,"gp":-0},{"t":25.2,"y":9077.34,"v":246.844,"m":0.813282,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":246.844,"dc":0.130751,"df":926.167,"gp":-0},{"t":25.3,"y":9052.61,"v":247.819,"m":0.816206,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":247.819,"dc":0.130998,"df":938.047,"gp":-0},{"t":25.4,"y":9027.78,"v":248.793,"m":0.819128,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":248.793,"dc":0.131245,"df":950.053,"gp":-0},{"t":25.5,"y":9002.85,"v":249.767,"m":0.822046,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":249.767,"dc":0.131492,"df":962.187,"gp":-0},{"t":25.6,"y":8977.83,"v":250.741,"m":0.824961,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":250.741,"dc":0.131738,"df":974.449,"gp":-0},{"t":25.7,"y":8952.7,"v":251.715,"m":0.827872,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":251.715,"dc":0.131985,"df":986.841,"gp":-0},{"t":25.8,"y":8927.48,"v":252.689,"m":0.83078,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":252.689,"dc":0.132231,"df":999.363,"gp":-0},{"t":25.9,"y":8902.16,"v":253.663,"m":0.833685,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":253.663,"dc":0.132476,"df":1012.02,"gp":-0},{"t":26,"y":8876.75,"v":254.637,"m":0.836586,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":254.637,"dc":0.132722,"df":1024.81,"gp":-0},{"t":26.1,"y":8851.24,"v":255.61,"m":0.839484,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":255.61,"dc":0.132967,"df":1037.73,"gp":-0},{"t":26.2,"y":8825.63,"v":256.584,"m":0.842378,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":256.584,"dc":0.133212,"df":1050.79,"gp":-0},{"t":26.3,"y":8799.92,"v":257.557,"m":0.845269,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":257.557,"dc":0.133456,"df":1063.98,"gp":-0},{"t":26.4,"y":8774.12,"v":258.531,"m":0.848156,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":258.531,"dc":0.1337,"df":1077.32,"gp":-0},{"t":26.5,"y":8748.21,"v":259.504,"m":0.85104,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":259.504,"dc":0.134081,"df":1091.9,"gp":-0},{"t":26.6,"y":8722.22,"v":260.477,"m":0.853921,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":260.477,"dc":0.134702,"df":1108.63,"gp":-0},{"t":26.7,"y":8696.12,"v":261.45,"m":0.856798,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":261.45,"dc":0.135323,"df":1125.57,"gp":-0},{"t":26.8,"y":8669.93,"v":262.423,"m":0.859671,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":262.423,"dc":0.135942,"df":1142.72,"gp":-0},{"t":26.9,"y":8643.63,"v":263.396,"m":0.862541,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":263.396,"dc":0.136561,"df":1160.07,"gp":-0},{"t":27,"y":8617.25,"v":264.368,"m":0.865407,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":264.368,"dc":0.13718,"df":1177.63,"gp":-0},{"t":27.1,"y":8590.76,"v":265.341,"m":0.86827,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":265.341,"dc":0.137797,"df":1195.41,"gp":-0},{"t":27.2,"y":8564.18,"v":266.313,"m":0.871129,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":266.313,"dc":0.138414,"df":1213.4,"gp":-0},{"t":27.3,"y":8537.5,"v":267.286,"m":0.873984,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":267.286,"dc":0.13903,"df":1231.6,"gp":-0},{"t":27.4,"y":8510.72,"v":268.258,"m":0.876836,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":268.258,"dc":0.139645,"df":1250.03,"gp":-0},{"t":27.5,"y":8483.85,"v":269.23,"m":0.879684,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":269.23,"dc":0.140259,"df":1268.68,"gp":-0},{"t":27.6,"y":8456.88,"v":270.202,"m":0.882529,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":270.202,"dc":0.140873,"df":1287.55,"gp":-0},{"t":27.7,"y":8429.81,"v":271.173,"m":0.885369,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":271.173,"dc":0.141485,"df":1306.64,"gp":-0},{"t":27.8,"y":8402.64,"v":272.145,"m":0.888207,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":272.145,"dc":0.142097,"df":1325.97,"gp":-0},{"t":27.9,"y":8375.38,"v":273.116,"m":0.89104,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":273.116,"dc":0.142709,"df":1345.52,"gp":-0},{"t":28,"y":8348.02,"v":274.088,"m":0.89387,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":274.088,"dc":0.143319,"df":1365.3,"gp":-0},{"t":28.1,"y":8320.56,"v":275.059,"m":0.896696,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":275.059,"dc":0.143928,"df":1385.32,"gp":-0},{"t":28.2,"y":8293.01,"v":276.03,"m":0.899519,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":276.03,"dc":0.144537,"df":1405.58,"gp":-0},{"t":28.3,"y":8265.35,"v":277.001,"m":0.902338,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":277.001,"dc":0.146084,"df":1435.3,"gp":-0},{"t":28.4,"y":8237.61,"v":277.971,"m":0.905152,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":277.971,"dc":0.147822,"df":1467.36,"gp":-0},{"t":28.5,"y":8209.76,"v":278.942,"m":0.907963,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":278.942,"dc":0.149558,"df":1499.87,"gp":-0},{"t":28.6,"y":8181.82,"v":279.912,"m":0.91077,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":279.912,"dc":0.151291,"df":1532.85,"gp":-0},{"t":28.7,"y":8153.78,"v":280.882,"m":0.913572,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":280.882,"dc":0.153022,"df":1566.29,"gp":-0},{"t":28.8,"y":8125.64,"v":281.852,"m":0.916371,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":281.852,"dc":0.15475,"df":1600.21,"gp":-0},{"t":28.9,"y":8097.41,"v":282.821,"m":0.919166,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":282.821,"dc":0.156475,"df":1634.61,"gp":-0},{"t":29,"y":8069.08,"v":283.79,"m":0.921956,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":283.79,"dc":0.158198,"df":1669.48,"gp":-0},{"t":29.1,"y":8040.65,"v":284.759,"m":0.924743,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":284.759,"dc":0.159919,"df":1704.85,"gp":-0},{"t":29.2,"y":8012.12,"v":285.728,"m":0.927525,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":285.728,"dc":0.161637,"df":1740.7,"gp":-0},{"t":29.3,"y":7983.5,"v":286.696,"m":0.930303,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":286.696,"dc":0.163353,"df":1777.06,"gp":-0},{"t":29.4,"y":7954.79,"v":287.664,"m":0.933077,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":287.664,"dc":0.165066,"df":1813.91,"gp":-0},{"t":29.5,"y":7925.97,"v":288.632,"m":0.935847,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":288.632,"dc":0.166776,"df":1851.27,"gp":-0},{"t":29.6,"y":7897.06,"v":289.6,"m":0.938613,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":289.6,"dc":0.168484,"df":1889.15,"gp":-0},{"t":29.7,"y":7868.05,"v":290.567,"m":0.941375,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":290.567,"dc":0.170189,"df":1927.54,"gp":-0},{"t":29.8,"y":7838.95,"v":291.534,"m":0.944132,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":291.534,"dc":0.171892,"df":1966.46,"gp":-0},{"t":29.9,"y":7809.74,"v":292.501,"m":0.946886,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":292.501,"dc":0.173592,"df":2005.9,"gp":-0},{"t":30,"y":7780.45,"v":293.468,"m":0.949635,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":293.468,"dc":0.175289,"df":2045.88,"gp":-0},{"t":30.1,"y":7751.05,"v":294.434,"m":0.952379,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":294.434,"dc":0.18222,"df":2148.12,"gp":-0},{"t":30.2,"y":7721.56,"v":295.399,"m":0.955117,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":295.399,"dc":0.189939,"df":2261.55,"gp":-0},{"t":30.3,"y":7691.97,"v":296.364,"m":0.95785,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":296.364,"dc":0.197641,"df":2376.78,"gp":-0},{"t":30.4,"y":7662.29,"v":297.327,"m":0.960576,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":297.327,"dc":0.205326,"df":2493.85,"gp":-0},{"t":30.5,"y":7632.51,"v":298.29,"m":0.963296,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":298.29,"dc":0.212994,"df":2612.75,"gp":-0},{"t":30.6,"y":7602.63,"v":299.252,"m":0.96601,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":299.252,"dc":0.220645,"df":2733.52,"gp":-0},{"t":30.7,"y":7572.65,"v":300.213,"m":0.968719,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":300.213,"dc":0.228279,"df":2856.16,"gp":-0},{"t":30.8,"y":7542.59,"v":301.173,"m":0.971421,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":301.173,"dc":0.235895,"df":2980.7,"gp":-0},{"t":30.9,"y":7512.42,"v":302.132,"m":0.974116,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":302.132,"dc":0.243494,"df":3107.14,"gp":-0},{"t":31,"y":7482.16,"v":303.091,"m":0.976806,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":303.091,"dc":0.251076,"df":3235.51,"gp":-0},{"t":31.1,"y":7451.8,"v":304.048,"m":0.979489,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":304.048,"dc":0.258639,"df":3365.82,"gp":-0},{"t":31.2,"y":7421.35,"v":305.005,"m":0.982166,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":305.005,"dc":0.266185,"df":3498.09,"gp":-0},{"t":31.3,"y":7390.8,"v":305.96,"m":0.984837,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":305.96,"dc":0.273713,"df":3632.33,"gp":-0},{"t":31.4,"y":7360.16,"v":306.915,"m":0.987501,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":306.915,"dc":0.281223,"df":3768.56,"gp":-0},{"t":31.5,"y":7329.42,"v":307.868,"m":0.990159,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":307.868,"dc":0.288714,"df":3906.79,"gp":-0},{"t":31.6,"y":7298.58,"v":308.821,"m":0.99281,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":308.821,"dc":0.296187,"df":4047.05,"gp":-0},{"t":31.7,"y":7267.65,"v":309.772,"m":0.995454,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":309.772,"dc":0.303642,"df":4189.34,"gp":-0},{"t":31.8,"y":7236.63,"v":310.723,"m":0.998092,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":310.723,"dc":0.311078,"df":4333.69,"gp":-0},{"t":31.88,"y":7211.74,"v":311.483,"m":1.0002,"p":0,"sb":true,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":311.483,"dc":0.316883,"df":4448.84,"gp":-0},{"t":31.9,"y":7205.51,"v":311.673,"m":1.00072,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":311.673,"dc":0.318019,"df":4473.42,"gp":-0},{"t":32,"y":7174.29,"v":312.621,"m":1.00335,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":312.621,"dc":0.323693,"df":4597.36,"gp":-0},{"t":32.1,"y":7142.99,"v":313.569,"m":1.00597,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":313.569,"dc":0.329353,"df":4723.02,"gp":-0},{"t":32.2,"y":7111.58,"v":314.516,"m":1.00858,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":314.516,"dc":0.334999,"df":4850.41,"gp":-0},{"t":32.3,"y":7080.08,"v":315.462,"m":1.01119,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":315.462,"dc":0.340632,"df":4979.54,"gp":-0},{"t":32.4,"y":7048.49,"v":316.406,"m":1.01379,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":316.406,"dc":0.346252,"df":5110.42,"gp":-0},{"t":32.5,"y":7016.8,"v":317.351,"m":1.01638,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":317.351,"dc":0.351858,"df":5243.08,"gp":-0},{"t":32.6,"y":6985.02,"v":318.294,"m":1.01897,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":318.294,"dc":0.35745,"df":5377.53,"gp":-0},{"t":32.7,"y":6953.14,"v":319.236,"m":1.02155,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":319.236,"dc":0.363028,"df":5513.77,"gp":-0},{"t":32.8,"y":6921.17,"v":320.177,"m":1.02412,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":320.177,"dc":0.368593,"df":5651.83,"gp":-0},{"t":32.9,"y":6889.11,"v":321.117,"m":1.02669,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":321.117,"dc":0.374143,"df":5791.72,"gp":-0},{"t":33,"y":6856.95,"v":322.056,"m":1.02925,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":322.056,"dc":0.379679,"df":5933.44,"gp":-0},{"t":33.1,"y":6824.7,"v":322.994,"m":1.03181,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":322.994,"dc":0.385202,"df":6077.03,"gp":-0},{"t":33.2,"y":6792.35,"v":323.931,"m":1.03436,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":323.931,"dc":0.39071,"df":6222.49,"gp":-0},{"t":33.3,"y":6759.91,"v":324.867,"m":1.0369,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":324.867,"dc":0.396203,"df":6369.83,"gp":-0},{"t":33.4,"y":6727.38,"v":325.802,"m":1.03944,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":325.802,"dc":0.401682,"df":6519.07,"gp":-0},{"t":33.5,"y":6694.75,"v":326.736,"m":1.04196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":326.736,"dc":0.407147,"df":6670.22,"gp":-0},{"t":33.6,"y":6662.03,"v":327.669,"m":1.04449,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":327.669,"dc":0.412597,"df":6823.3,"gp":-0},{"t":33.7,"y":6629.22,"v":328.601,"m":1.047,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":328.601,"dc":0.418033,"df":6978.32,"gp":-0},{"t":33.8,"y":6596.31,"v":329.531,"m":1.04951,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":329.531,"dc":0.423453,"df":7135.3,"gp":-0},{"t":33.9,"y":6563.31,"v":330.461,"m":1.05201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":330.461,"dc":0.424594,"df":7221.72,"gp":-0},{"t":34,"y":6530.22,"v":331.39,"m":1.05451,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":331.39,"dc":0.424694,"df":7291.18,"gp":-0},{"t":34.1,"y":6497.03,"v":332.319,"m":1.057,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":332.319,"dc":0.424794,"df":7361.22,"gp":-0},{"t":34.2,"y":6463.75,"v":333.247,"m":1.05949,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":333.247,"dc":0.424894,"df":7431.85,"gp":-0},{"t":34.3,"y":6430.38,"v":334.175,"m":1.06197,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":334.175,"dc":0.424994,"df":7503.06,"gp":-0},{"t":34.4,"y":6396.92,"v":335.102,"m":1.06445,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":335.102,"dc":0.425094,"df":7574.87,"gp":-0},{"t":34.5,"y":6363.36,"v":336.028,"m":1.06692,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":336.028,"dc":0.425193,"df":7647.27,"gp":-0},{"t":34.6,"y":6329.71,"v":336.955,"m":1.06939,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":336.955,"dc":0.425292,"df":7720.28,"gp":-0},{"t":34.7,"y":6295.97,"v":337.88,"m":1.07185,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":337.88,"dc":0.425391,"df":7793.89,"gp":-0},{"t":34.8,"y":6262.14,"v":338.805,"m":1.07431,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":338.805,"dc":0.42549,"df":7868.11,"gp":-0},{"t":34.9,"y":6228.21,"v":339.73,"m":1.07676,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":339.73,"dc":0.425588,"df":7942.95,"gp":-0},{"t":35,"y":6194.19,"v":340.654,"m":1.07921,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":340.654,"dc":0.425687,"df":8018.4,"gp":-0},{"t":35.1,"y":6160.08,"v":341.577,"m":1.08165,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":341.577,"dc":0.425785,"df":8094.48,"gp":-0},{"t":35.2,"y":6125.88,"v":342.5,"m":1.08409,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":342.5,"dc":0.425883,"df":8171.19,"gp":-0},{"t":35.3,"y":6091.58,"v":343.422,"m":1.08652,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":343.422,"dc":0.425981,"df":8248.53,"gp":-0},{"t":35.4,"y":6057.19,"v":344.344,"m":1.08895,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":344.344,"dc":0.426078,"df":8326.51,"gp":-0},{"t":35.5,"y":6022.71,"v":345.265,"m":1.09137,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":345.265,"dc":0.426175,"df":8405.14,"gp":-0},{"t":35.6,"y":5988.14,"v":346.186,"m":1.09379,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":346.186,"dc":0.426273,"df":8484.41,"gp":-0},{"t":35.7,"y":5953.47,"v":347.106,"m":1.09621,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":347.106,"dc":0.42637,"df":8564.33,"gp":-0},{"t":35.8,"y":5918.72,"v":348.026,"m":1.09861,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":348.026,"dc":0.426466,"df":8644.91,"gp":-0},{"t":35.9,"y":5883.87,"v":348.945,"m":1.10102,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":348.945,"dc":0.426398,"df":8722.79,"gp":-0},{"t":36,"y":5848.93,"v":349.863,"m":1.10341,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":349.863,"dc":0.426107,"df":8796.66,"gp":-0},{"t":36.1,"y":5813.9,"v":350.781,"m":1.10581,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":350.781,"dc":0.425816,"df":8871.07,"gp":-0},{"t":36.2,"y":5778.77,"v":351.698,"m":1.10819,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":351.698,"dc":0.425526,"df":8946.04,"gp":-0},{"t":36.3,"y":5743.56,"v":352.615,"m":1.11058,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":352.615,"dc":0.425236,"df":9021.55,"gp":-0},{"t":36.4,"y":5708.25,"v":353.532,"m":1.11295,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":353.532,"dc":0.424947,"df":9097.62,"gp":-0},{"t":36.5,"y":5672.85,"v":354.447,"m":1.11533,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":354.447,"dc":0.424658,"df":9174.25,"gp":-0},{"t":36.6,"y":5637.36,"v":355.363,"m":1.11769,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":355.363,"dc":0.42437,"df":9251.44,"gp":-0},{"t":36.7,"y":5601.78,"v":356.277,"m":1.12006,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":356.277,"dc":0.424083,"df":9329.2,"gp":-0},{"t":36.8,"y":5566.1,"v":357.191,"m":1.12242,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":357.191,"dc":0.423796,"df":9407.53,"gp":-0},{"t":36.9,"y":5530.34,"v":358.105,"m":1.12477,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":358.105,"dc":0.42351,"df":9486.43,"gp":-0},{"t":37,"y":5494.48,"v":359.018,"m":1.12712,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":359.018,"dc":0.423225,"df":9565.91,"gp":-0},{"t":37.1,"y":5458.53,"v":359.93,"m":1.12946,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":359.93,"dc":0.42294,"df":9645.98,"gp":-0},{"t":37.2,"y":5422.5,"v":360.842,"m":1.1318,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":360.842,"dc":0.422656,"df":9726.63,"gp":-0},{"t":37.3,"y":5386.37,"v":361.753,"m":1.13413,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":361.753,"dc":0.422372,"df":9807.87,"gp":-0},{"t":37.4,"y":5350.15,"v":362.664,"m":1.13646,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":362.664,"dc":0.422089,"df":9889.7,"gp":-0},{"t":37.5,"y":5313.83,"v":363.574,"m":1.13878,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":363.574,"dc":0.421807,"df":9972.13,"gp":-0},{"t":37.6,"y":5277.43,"v":364.483,"m":1.1411,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":364.483,"dc":0.421525,"df":10055.2,"gp":-0},{"t":37.7,"y":5240.94,"v":365.392,"m":1.14341,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":365.392,"dc":0.421244,"df":10138.8,"gp":-0},{"t":37.8,"y":5204.35,"v":366.301,"m":1.14572,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":366.301,"dc":0.420963,"df":10223,"gp":-0},{"t":37.9,"y":5167.68,"v":367.208,"m":1.14802,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":367.208,"dc":0.420683,"df":10307.9,"gp":-0},{"t":38,"y":5130.91,"v":368.115,"m":1.15032,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":368.115,"dc":0.420404,"df":10393.4,"gp":-0},{"t":38.1,"y":5094.05,"v":369.022,"m":1.15261,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":369.022,"dc":0.420125,"df":10479.5,"gp":-0},{"t":38.2,"y":5057.11,"v":369.928,"m":1.15489,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":369.928,"dc":0.419847,"df":10566.2,"gp":-0},{"t":38.3,"y":5020.07,"v":370.833,"m":1.15717,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":370.833,"dc":0.41957,"df":10653.6,"gp":-0},{"t":38.4,"y":4982.94,"v":371.737,"m":1.15945,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":371.737,"dc":0.419293,"df":10741.6,"gp":-0},{"t":38.5,"y":4945.72,"v":372.641,"m":1.16172,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":372.641,"dc":0.419017,"df":10830.2,"gp":-0},{"t":38.6,"y":4908.41,"v":373.545,"m":1.16399,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":373.545,"dc":0.418742,"df":10919.5,"gp":-0},{"t":38.7,"y":4871.01,"v":374.447,"m":1.16625,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":374.447,"dc":0.418467,"df":11009.4,"gp":-0},{"t":38.8,"y":4833.52,"v":375.349,"m":1.1685,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":375.349,"dc":0.418192,"df":11100,"gp":-0},{"t":38.9,"y":4795.94,"v":376.251,"m":1.17075,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":376.251,"dc":0.417919,"df":11191.2,"gp":-0},{"t":39,"y":4758.27,"v":377.151,"m":1.173,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":377.151,"dc":0.417646,"df":11283.1,"gp":-0},{"t":39.1,"y":4720.51,"v":378.052,"m":1.17524,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":378.052,"dc":0.417374,"df":11375.6,"gp":-0},{"t":39.2,"y":4682.66,"v":378.951,"m":1.17747,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":378.951,"dc":0.417102,"df":11468.9,"gp":-0},{"t":39.3,"y":4644.72,"v":379.85,"m":1.1797,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":379.85,"dc":0.416831,"df":11562.8,"gp":-0},{"t":39.4,"y":4606.69,"v":380.748,"m":1.18193,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":380.748,"dc":0.41656,"df":11657.3,"gp":-0},{"t":39.5,"y":4568.57,"v":381.645,"m":1.18414,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":381.645,"dc":0.416291,"df":11752.6,"gp":-0},{"t":39.6,"y":4530.36,"v":382.542,"m":1.18636,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":382.542,"dc":0.416022,"df":11848.5,"gp":-0},{"t":39.7,"y":4492.06,"v":383.438,"m":1.18857,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":383.438,"dc":0.415753,"df":11945.2,"gp":-0},{"t":39.8,"y":4453.68,"v":384.333,"m":1.19077,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":384.333,"dc":0.415485,"df":12042.5,"gp":-0},{"t":39.9,"y":4415.2,"v":385.228,"m":1.19297,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":385.228,"dc":0.415218,"df":12140.5,"gp":-0},{"t":40,"y":4376.63,"v":386.122,"m":1.19516,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":386.122,"dc":0.414952,"df":12239.3,"gp":-0},{"t":40.1,"y":4337.97,"v":387.015,"m":1.19734,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":387.015,"dc":0.414686,"df":12338.7,"gp":-0},{"t":40.2,"y":4299.23,"v":387.908,"m":1.19953,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":387.908,"dc":0.414421,"df":12438.8,"gp":-0},{"t":40.3,"y":4260.39,"v":388.799,"m":1.2017,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":388.799,"dc":0.414122,"df":12538.7,"gp":-0},{"t":40.4,"y":4221.47,"v":389.69,"m":1.20387,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":389.69,"dc":0.413814,"df":12638.9,"gp":-0},{"t":40.5,"y":4182.45,"v":390.581,"m":1.20604,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":390.581,"dc":0.413508,"df":12739.9,"gp":-0},{"t":40.6,"y":4143.35,"v":391.47,"m":1.2082,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":391.47,"dc":0.413202,"df":12841.6,"gp":-0},{"t":40.7,"y":4104.16,"v":392.359,"m":1.21035,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":392.359,"dc":0.412896,"df":12944,"gp":-0},{"t":40.8,"y":4064.88,"v":393.247,"m":1.2125,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":393.247,"dc":0.412592,"df":13047.1,"gp":-0},{"t":40.9,"y":4025.51,"v":394.135,"m":1.21464,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":394.135,"dc":0.412288,"df":13150.9,"gp":-0},{"t":41,"y":3986.05,"v":395.022,"m":1.21678,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":395.022,"dc":0.411985,"df":13255.5,"gp":-0},{"t":41.1,"y":3946.51,"v":395.908,"m":1.21891,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":395.908,"dc":0.411683,"df":13360.8,"gp":-0},{"t":41.2,"y":3906.87,"v":396.793,"m":1.22104,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":396.793,"dc":0.411382,"df":13466.8,"gp":-0},{"t":41.3,"y":3867.15,"v":397.677,"m":1.22316,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":397.677,"dc":0.411081,"df":13573.6,"gp":-0},{"t":41.4,"y":3827.34,"v":398.561,"m":1.22528,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":398.561,"dc":0.410781,"df":13681.2,"gp":-0},{"t":41.5,"y":3787.44,"v":399.444,"m":1.22739,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":399.444,"dc":0.410482,"df":13789.5,"gp":-0},{"t":41.6,"y":3747.45,"v":400.326,"m":1.22949,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":400.326,"dc":0.410184,"df":13898.5,"gp":-0},{"t":41.7,"y":3707.37,"v":401.207,"m":1.23159,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":401.207,"dc":0.409887,"df":14008.3,"gp":-0},{"t":41.8,"y":3667.21,"v":402.088,"m":1.23369,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":402.088,"dc":0.40959,"df":14118.9,"gp":-0},{"t":41.9,"y":3626.95,"v":402.967,"m":1.23578,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":402.967,"dc":0.409294,"df":14230.3,"gp":-0},{"t":42,"y":3586.61,"v":403.846,"m":1.23786,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":403.846,"dc":0.408999,"df":14342.4,"gp":-0},{"t":42.1,"y":3546.18,"v":404.725,"m":1.23994,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":404.725,"dc":0.408705,"df":14455.3,"gp":-0},{"t":42.2,"y":3505.67,"v":405.602,"m":1.24201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":405.602,"dc":0.408411,"df":14569,"gp":-0},{"t":42.3,"y":3465.06,"v":406.478,"m":1.24407,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":406.478,"dc":0.408118,"df":14683.5,"gp":-0},{"t":42.4,"y":3424.37,"v":407.354,"m":1.24613,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":407.354,"dc":0.407826,"df":14798.8,"gp":-0},{"t":42.5,"y":3383.59,"v":408.229,"m":1.24819,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":408.229,"dc":0.407535,"df":14914.9,"gp":-0},{"t":42.6,"y":3342.73,"v":409.103,"m":1.25024,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":409.103,"dc":0.407245,"df":15031.8,"gp":-0},{"t":42.7,"y":3301.77,"v":409.976,"m":1.25228,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":409.976,"dc":0.406955,"df":15149.5,"gp":-0},{"t":42.8,"y":3260.73,"v":410.849,"m":1.25432,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":410.849,"dc":0.406667,"df":15268,"gp":-0},{"t":42.9,"y":3219.6,"v":411.72,"m":1.25635,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":411.72,"dc":0.406379,"df":15387.4,"gp":-0},{"t":43,"y":3178.39,"v":412.591,"m":1.25838,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":412.591,"dc":0.406091,"df":15507.6,"gp":-0},{"t":43.1,"y":3137.08,"v":413.461,"m":1.2604,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":413.461,"dc":0.405805,"df":15628.6,"gp":-0},{"t":43.2,"y":3095.69,"v":414.33,"m":1.26242,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":414.33,"dc":0.40552,"df":15750.4,"gp":-0},{"t":43.3,"y":3054.22,"v":415.198,"m":1.26443,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":415.198,"dc":0.405235,"df":15873.1,"gp":-0},{"t":43.4,"y":3012.65,"v":416.065,"m":1.26643,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":416.065,"dc":0.404951,"df":15996.7,"gp":-0},{"t":43.5,"y":2971,"v":416.931,"m":1.26843,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":416.931,"dc":0.404668,"df":16121,"gp":-0},{"t":43.6,"y":2929.27,"v":417.797,"m":1.27042,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":417.797,"dc":0.404385,"df":16246.3,"gp":-0},{"t":43.7,"y":2887.45,"v":418.661,"m":1.27241,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":418.661,"dc":0.404104,"df":16372.4,"gp":-0},{"t":43.8,"y":2845.54,"v":419.525,"m":1.27439,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":419.525,"dc":0.403823,"df":16499.4,"gp":-0},{"t":43.9,"y":2803.54,"v":420.387,"m":1.27636,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":420.387,"dc":0.403543,"df":16627.2,"gp":-0},{"t":44,"y":2761.46,"v":421.249,"m":1.27833,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":421.249,"dc":0.403264,"df":16756,"gp":-0},{"t":44.1,"y":2719.29,"v":422.11,"m":1.2803,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":422.11,"dc":0.402986,"df":16885.6,"gp":-0},{"t":44.2,"y":2677.04,"v":422.97,"m":1.28226,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":422.97,"dc":0.402709,"df":17016.1,"gp":-0},{"t":44.3,"y":2634.7,"v":423.829,"m":1.28421,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":423.829,"dc":0.402432,"df":17147.5,"gp":-0},{"t":44.4,"y":2592.27,"v":424.687,"m":1.28615,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":424.687,"dc":0.402156,"df":17279.8,"gp":-0},{"t":44.5,"y":2549.76,"v":425.544,"m":1.28809,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":425.544,"dc":0.401881,"df":17413,"gp":-0},{"t":44.6,"y":2507.16,"v":426.4,"m":1.29003,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":426.4,"dc":0.401607,"df":17547.1,"gp":-0},{"t":44.7,"y":2464.48,"v":427.255,"m":1.29196,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":427.255,"dc":0.401334,"df":17682.1,"gp":-0},{"t":44.8,"y":2421.71,"v":428.11,"m":1.29388,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":428.11,"dc":0.401062,"df":17818.1,"gp":-0},{"t":44.9,"y":2378.86,"v":428.963,"m":1.2958,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":428.963,"dc":0.40079,"df":17955,"gp":-0},{"t":45,"y":2335.92,"v":429.815,"m":1.29771,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":429.815,"dc":0.400519,"df":18092.8,"gp":-0},{"t":45.1,"y":2292.89,"v":430.666,"m":1.29961,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":430.666,"dc":0.400249,"df":18231.5,"gp":-0},{"t":45.2,"y":2249.79,"v":431.517,"m":1.30151,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":431.517,"dc":0.399995,"df":18371.9,"gp":-0},{"t":45.3,"y":2206.59,"v":432.366,"m":1.30341,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":432.366,"dc":0.399745,"df":18513.4,"gp":-0},{"t":45.4,"y":2163.31,"v":433.214,"m":1.30529,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":433.214,"dc":0.399495,"df":18655.8,"gp":-0},{"t":45.5,"y":2119.95,"v":434.061,"m":1.30718,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":434.061,"dc":0.399246,"df":18799.2,"gp":-0},{"t":45.6,"y":2076.5,"v":434.908,"m":1.30905,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":434.908,"dc":0.398999,"df":18943.6,"gp":-0},{"t":45.7,"y":2032.97,"v":435.753,"m":1.31092,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":435.753,"dc":0.398752,"df":19089,"gp":-0},{"t":45.8,"y":1989.35,"v":436.597,"m":1.31278,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":436.597,"dc":0.398505,"df":19235.4,"gp":-0},{"t":45.9,"y":1945.65,"v":437.44,"m":1.31464,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":437.44,"dc":0.39826,"df":19382.7,"gp":-0},{"t":46,"y":1901.86,"v":438.282,"m":1.31649,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":438.282,"dc":0.398015,"df":19531.1,"gp":-0},{"t":46.1,"y":1857.99,"v":439.123,"m":1.31834,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":439.123,"dc":0.397771,"df":19680.5,"gp":-0},{"t":46.2,"y":1814.04,"v":439.963,"m":1.32018,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":439.963,"dc":0.397528,"df":19830.8,"gp":-0},{"t":46.3,"y":1770,"v":440.802,"m":1.32201,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":440.802,"dc":0.397286,"df":19982.2,"gp":-0},{"t":46.4,"y":1725.88,"v":441.639,"m":1.32383,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":441.639,"dc":0.397045,"df":20134.6,"gp":-0},{"t":46.5,"y":1681.67,"v":442.476,"m":1.32566,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":442.476,"dc":0.396804,"df":20288.1,"gp":-0},{"t":46.6,"y":1637.38,"v":443.311,"m":1.32747,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":443.311,"dc":0.396564,"df":20442.6,"gp":-0},{"t":46.7,"y":1593.01,"v":444.146,"m":1.32928,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":444.146,"dc":0.396325,"df":20598.1,"gp":-0},{"t":46.8,"y":1548.55,"v":444.979,"m":1.33108,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":444.979,"dc":0.396087,"df":20754.6,"gp":-0},{"t":46.9,"y":1504.01,"v":445.811,"m":1.33288,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":445.811,"dc":0.39585,"df":20912.2,"gp":-0},{"t":47,"y":1459.39,"v":446.642,"m":1.33467,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":446.642,"dc":0.395613,"df":21070.9,"gp":-0},{"t":47.1,"y":1414.68,"v":447.472,"m":1.33645,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":447.472,"dc":0.395377,"df":21230.7,"gp":-0},{"t":47.2,"y":1369.9,"v":448.301,"m":1.33823,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":448.301,"dc":0.395142,"df":21391.5,"gp":-0},{"t":47.3,"y":1325.02,"v":449.129,"m":1.34,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":449.129,"dc":0.394908,"df":21553.3,"gp":-0},{"t":47.4,"y":1280.07,"v":449.955,"m":1.34176,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":449.955,"dc":0.394675,"df":21716.3,"gp":-0},{"t":47.5,"y":1235.03,"v":450.781,"m":1.34352,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":450.781,"dc":0.394443,"df":21880.4,"gp":-0},{"t":47.6,"y":1189.91,"v":451.605,"m":1.34528,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":451.605,"dc":0.394211,"df":22045.5,"gp":-0},{"t":47.7,"y":1144.71,"v":452.428,"m":1.34702,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":452.428,"dc":0.39398,"df":22211.7,"gp":-0},{"t":47.8,"y":1099.43,"v":453.249,"m":1.34876,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":453.249,"dc":0.39375,"df":22379.1,"gp":-0},{"t":47.9,"y":1054.06,"v":454.07,"m":1.35049,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":454.07,"dc":0.393521,"df":22547.6,"gp":-0},{"t":48,"y":1008.61,"v":454.889,"m":1.35222,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":454.889,"dc":0.393293,"df":22717.1,"gp":-0},{"t":48.1,"y":963.085,"v":455.707,"m":1.35394,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":455.707,"dc":0.393065,"df":22887.8,"gp":-0},{"t":48.2,"y":917.473,"v":456.524,"m":1.35566,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":456.524,"dc":0.392839,"df":23059.7,"gp":-0},{"t":48.3,"y":871.78,"v":457.34,"m":1.35737,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":457.34,"dc":0.392613,"df":23232.6,"gp":-0},{"t":48.4,"y":826.005,"v":458.154,"m":1.35907,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":458.154,"dc":0.392388,"df":23406.8,"gp":-0},{"t":48.5,"y":780.149,"v":458.968,"m":1.36076,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":458.968,"dc":0.392164,"df":23582,"gp":-0},{"t":48.6,"y":734.212,"v":459.779,"m":1.36245,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":459.779,"dc":0.391941,"df":23758.4,"gp":-0},{"t":48.7,"y":688.193,"v":460.59,"m":1.36413,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":460.59,"dc":0.391718,"df":23936,"gp":-0},{"t":48.8,"y":642.094,"v":461.4,"m":1.36581,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":461.4,"dc":0.391497,"df":24114.7,"gp":-0},{"t":48.9,"y":595.913,"v":462.208,"m":1.36748,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":462.208,"dc":0.391276,"df":24294.7,"gp":-0},{"t":49,"y":549.652,"v":463.014,"m":1.36914,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":463.014,"dc":0.391056,"df":24475.8,"gp":-0},{"t":49.1,"y":503.311,"v":463.82,"m":1.3708,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":463.82,"dc":0.390837,"df":24658,"gp":-0},{"t":49.2,"y":456.888,"v":464.624,"m":1.37245,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":464.624,"dc":0.390619,"df":24841.5,"gp":-0},{"t":49.3,"y":410.386,"v":465.427,"m":1.37409,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":465.427,"dc":0.390402,"df":25026.2,"gp":-0},{"t":49.4,"y":363.803,"v":466.229,"m":1.37573,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":466.229,"dc":0.390186,"df":25212.1,"gp":-0},{"t":49.5,"y":317.14,"v":467.029,"m":1.37736,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":467.029,"dc":0.38997,"df":25399.2,"gp":-0},{"t":49.6,"y":270.397,"v":467.828,"m":1.37899,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":467.828,"dc":0.389755,"df":25587.5,"gp":-0},{"t":49.7,"y":223.575,"v":468.625,"m":1.3806,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":468.625,"dc":0.389542,"df":25777,"gp":-0},{"t":49.8,"y":176.672,"v":469.422,"m":1.38222,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":469.422,"dc":0.389329,"df":25967.8,"gp":-0},{"t":49.9,"y":129.69,"v":470.216,"m":1.38382,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":470.216,"dc":0.389117,"df":26159.8,"gp":-0},{"t":50,"y":82.629,"v":471.01,"m":1.38542,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":471.01,"dc":0.388906,"df":26353,"gp":-0},{"t":50.1,"y":35.4884,"v":471.802,"m":1.38701,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":471.802,"dc":0.388695,"df":26547.5,"gp":-0},{"t":50.1752,"y":0,"v":472.396,"m":1.3882,"p":0,"sb":false,"h":0,"g":0,"pr":0,"e":false,"dif":0,"rl":0,"ob":0,"cvx":0,"cvy":472.396,"dc":0.388538,"df":26694.5,"gp":-0}],"pen_frames":[{"t":0,"y":0.00472396,"v":472.396,"m":1.3882,"p":2.6779e+08,"g":1,"h":0.166667,"e":false,"dif":3.73452,"rl":6.2,"ob":0,"cvx":0,"cvy":472.396,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":590.495,"es":1.60584e+08,"tf":4.54876e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0002,"y":0.0991887,"v":472.187,"m":1.38759,"p":2.67575e+08,"g":194.526,"h":0.166679,"e":false,"dif":3.73397,"rl":6.2,"ob":0,"cvx":0,"cvy":472.187,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":590.234,"es":1.60561e+08,"tf":4.54817e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0004,"y":0.193573,"v":471.595,"m":1.38584,"p":2.66926e+08,"g":389.756,"h":0.166713,"e":false,"dif":3.73241,"rl":6.2,"ob":0,"cvx":0,"cvy":471.595,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":589.493,"es":1.60493e+08,"tf":4.54651e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0006,"y":0.287801,"v":470.62,"m":1.38298,"p":2.65845e+08,"g":584.394,"h":0.166768,"e":false,"dif":3.72983,"rl":6.2,"ob":0,"cvx":0,"cvy":470.62,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":588.275,"es":1.60383e+08,"tf":4.54379e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0008,"y":0.381796,"v":469.264,"m":1.379,"p":2.64337e+08,"g":778.146,"h":0.166845,"e":false,"dif":3.72625,"rl":6.2,"ob":0,"cvx":0,"cvy":469.264,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":586.58,"es":1.60229e+08,"tf":4.54e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.001,"y":0.475481,"v":467.529,"m":1.3739,"p":2.62408e+08,"g":970.721,"h":0.166943,"e":false,"dif":3.72165,"rl":6.2,"ob":0,"cvx":0,"cvy":467.529,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":584.411,"es":1.60031e+08,"tf":4.53515e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0012,"y":0.568782,"v":465.418,"m":1.36769,"p":2.60065e+08,"g":1161.83,"h":0.167063,"e":false,"dif":3.71604,"rl":6.2,"ob":0,"cvx":0,"cvy":465.418,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":581.773,"es":1.5979e+08,"tf":4.52925e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0014,"y":0.661624,"v":462.934,"m":1.36039,"p":2.57317e+08,"g":1351.2,"h":0.167202,"e":false,"dif":3.70942,"rl":6.2,"ob":0,"cvx":0,"cvy":462.934,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":578.667,"es":1.59505e+08,"tf":4.52231e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0016,"y":0.753931,"v":460.08,"m":1.35201,"p":2.54176e+08,"g":1538.54,"h":0.167361,"e":false,"dif":3.70178,"rl":6.2,"ob":0,"cvx":0,"cvy":460.08,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":575.101,"es":1.59176e+08,"tf":4.51435e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0018,"y":0.845632,"v":456.862,"m":1.34255,"p":2.50653e+08,"g":1723.59,"h":0.167539,"e":false,"dif":3.69313,"rl":6.2,"ob":0,"cvx":0,"cvy":456.862,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":571.077,"es":1.58804e+08,"tf":4.50537e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.002,"y":0.936652,"v":453.283,"m":1.33203,"p":2.46762e+08,"g":1906.09,"h":0.167736,"e":false,"dif":3.68346,"rl":6.2,"ob":0,"cvx":0,"cvy":453.283,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":566.603,"es":1.58389e+08,"tf":4.49539e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0022,"y":1.02692,"v":449.349,"m":1.32047,"p":2.42518e+08,"g":2085.78,"h":0.167951,"e":false,"dif":3.67277,"rl":6.2,"ob":0,"cvx":0,"cvy":449.349,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":561.686,"es":1.57929e+08,"tf":4.48442e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0024,"y":1.11637,"v":445.065,"m":1.30788,"p":2.37937e+08,"g":2262.42,"h":0.168182,"e":false,"dif":3.66106,"rl":6.2,"ob":0,"cvx":0,"cvy":445.065,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":556.331,"es":1.57426e+08,"tf":4.4725e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0026,"y":1.20492,"v":440.439,"m":1.29429,"p":2.33037e+08,"g":2435.77,"h":0.16843,"e":false,"dif":3.64833,"rl":6.2,"ob":0,"cvx":0,"cvy":440.439,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":550.548,"es":1.56878e+08,"tf":4.45962e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0028,"y":1.29252,"v":435.476,"m":1.2797,"p":2.27835e+08,"g":2605.6,"h":0.168692,"e":false,"dif":3.63458,"rl":6.2,"ob":0,"cvx":0,"cvy":435.476,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":544.345,"es":1.56287e+08,"tf":4.44581e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.003,"y":1.37909,"v":430.184,"m":1.26415,"p":2.22351e+08,"g":2771.71,"h":0.168969,"e":false,"dif":3.61979,"rl":6.2,"ob":0,"cvx":0,"cvy":430.184,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":537.73,"es":1.55651e+08,"tf":4.43109e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0032,"y":1.46457,"v":424.57,"m":1.24766,"p":2.16605e+08,"g":2933.88,"h":0.169259,"e":false,"dif":3.60398,"rl":6.2,"ob":0,"cvx":0,"cvy":424.57,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":530.713,"es":1.54971e+08,"tf":4.41549e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0034,"y":1.5489,"v":418.643,"m":1.23024,"p":2.10619e+08,"g":3091.92,"h":0.169561,"e":false,"dif":3.58713,"rl":6.2,"ob":0,"cvx":0,"cvy":418.643,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":523.303,"es":1.54247e+08,"tf":4.39901e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0036,"y":1.63201,"v":412.434,"m":1.21199,"p":2.04432e+08,"g":3190.08,"h":0.169873,"e":false,"dif":3.56931,"rl":6.2,"ob":0,"cvx":0,"cvy":412.434,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":515.542,"es":1.5348e+08,"tf":4.38175e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0038,"y":1.71387,"v":406.189,"m":1.19364,"p":1.98291e+08,"g":3177.43,"h":0.170181,"e":false,"dif":3.5512,"rl":6.2,"ob":0,"cvx":0,"cvy":406.189,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":507.736,"es":1.52702e+08,"tf":4.36439e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.004,"y":1.79449,"v":399.968,"m":1.17536,"p":1.92267e+08,"g":3164.84,"h":0.170484,"e":false,"dif":3.53298,"rl":6.2,"ob":0,"cvx":0,"cvy":399.968,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":499.96,"es":1.51918e+08,"tf":4.3471e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0042,"y":1.87386,"v":393.772,"m":1.15715,"p":1.8636e+08,"g":3152.28,"h":0.170781,"e":false,"dif":3.51464,"rl":6.2,"ob":0,"cvx":0,"cvy":393.772,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":492.215,"es":1.5113e+08,"tf":4.32986e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0044,"y":1.952,"v":387.601,"m":1.13902,"p":1.80568e+08,"g":3139.77,"h":0.171073,"e":false,"dif":3.49618,"rl":6.2,"ob":0,"cvx":0,"cvy":387.601,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":484.501,"es":1.50336e+08,"tf":4.31267e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0046,"y":2.0289,"v":381.454,"m":1.12095,"p":1.7489e+08,"g":3127.29,"h":0.171358,"e":false,"dif":3.4776,"rl":6.2,"ob":0,"cvx":0,"cvy":381.454,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":476.818,"es":1.49537e+08,"tf":4.29554e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0048,"y":2.10458,"v":375.332,"m":1.10296,"p":1.69324e+08,"g":3114.85,"h":0.171638,"e":false,"dif":3.4589,"rl":6.2,"ob":0,"cvx":0,"cvy":375.332,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":469.165,"es":1.48733e+08,"tf":4.27845e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.005,"y":2.17904,"v":369.234,"m":1.08504,"p":1.6387e+08,"g":3102.44,"h":0.171912,"e":false,"dif":3.44006,"rl":6.2,"ob":0,"cvx":0,"cvy":369.234,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":461.542,"es":1.47923e+08,"tf":4.26141e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0052,"y":2.25228,"v":363.16,"m":1.0672,"p":1.58527e+08,"g":3090.06,"h":0.172181,"e":false,"dif":3.4211,"rl":6.2,"ob":0,"cvx":0,"cvy":363.16,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":453.95,"es":1.47107e+08,"tf":4.24441e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0054,"y":2.3243,"v":357.111,"m":1.04942,"p":1.53293e+08,"g":3077.7,"h":0.172444,"e":false,"dif":3.40199,"rl":6.2,"ob":0,"cvx":0,"cvy":357.111,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":446.389,"es":1.46286e+08,"tf":4.22744e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0056,"y":2.39512,"v":351.086,"m":1.03171,"p":1.48167e+08,"g":3065.37,"h":0.172702,"e":false,"dif":3.38275,"rl":6.2,"ob":0,"cvx":0,"cvy":351.086,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":438.857,"es":1.45458e+08,"tf":4.21051e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0058,"y":2.46474,"v":345.085,"m":1.01408,"p":1.43148e+08,"g":3053.06,"h":0.172954,"e":false,"dif":3.36337,"rl":6.2,"ob":0,"cvx":0,"cvy":345.085,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":431.356,"es":1.44625e+08,"tf":4.1936e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.006,"y":2.53316,"v":339.108,"m":0.996514,"p":1.38236e+08,"g":3040.76,"h":0.173201,"e":false,"dif":3.34384,"rl":6.2,"ob":0,"cvx":0,"cvy":339.108,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":423.885,"es":1.43785e+08,"tf":4.17671e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0062,"y":2.60038,"v":333.155,"m":0.979022,"p":1.33429e+08,"g":3028.47,"h":0.173443,"e":false,"dif":3.32416,"rl":6.2,"ob":0,"cvx":0,"cvy":333.155,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":416.444,"es":1.42939e+08,"tf":4.15984e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0064,"y":2.66642,"v":327.227,"m":0.9616,"p":1.28725e+08,"g":3016.2,"h":0.17368,"e":false,"dif":3.30432,"rl":6.2,"ob":0,"cvx":0,"cvy":327.227,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":409.033,"es":1.42086e+08,"tf":4.14298e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0066,"y":2.73128,"v":321.322,"m":0.944248,"p":1.24125e+08,"g":3003.93,"h":0.173911,"e":false,"dif":3.28432,"rl":6.2,"ob":0,"cvx":0,"cvy":321.322,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":401.653,"es":1.41226e+08,"tf":4.12613e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0068,"y":2.79495,"v":315.442,"m":0.926968,"p":1.19626e+08,"g":2991.66,"h":0.174137,"e":false,"dif":3.26417,"rl":6.2,"ob":0,"cvx":0,"cvy":315.442,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":394.302,"es":1.40359e+08,"tf":4.10928e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.007,"y":2.85745,"v":309.585,"m":0.909758,"p":1.15229e+08,"g":2979.39,"h":0.174358,"e":false,"dif":3.24384,"rl":6.2,"ob":0,"cvx":0,"cvy":309.585,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":386.982,"es":1.39485e+08,"tf":4.09243e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0072,"y":2.91879,"v":303.753,"m":0.892619,"p":1.10931e+08,"g":2967.12,"h":0.174574,"e":false,"dif":3.22334,"rl":6.2,"ob":0,"cvx":0,"cvy":303.753,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":379.691,"es":1.38604e+08,"tf":4.07557e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0074,"y":2.97896,"v":297.945,"m":0.87555,"p":1.06733e+08,"g":2954.84,"h":0.174785,"e":false,"dif":3.20266,"rl":6.2,"ob":0,"cvx":0,"cvy":297.945,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":372.431,"es":1.37714e+08,"tf":4.0587e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0076,"y":3.03797,"v":292.161,"m":0.858553,"p":1.02632e+08,"g":2942.54,"h":0.174992,"e":false,"dif":3.1818,"rl":6.2,"ob":0,"cvx":0,"cvy":292.161,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":365.201,"es":1.36817e+08,"tf":4.04182e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0078,"y":3.09582,"v":286.401,"m":0.841627,"p":9.8628e+07,"g":2930.23,"h":0.175193,"e":false,"dif":3.16075,"rl":6.2,"ob":0,"cvx":0,"cvy":286.401,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":358.001,"es":1.35912e+08,"tf":4.0249e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.008,"y":3.15253,"v":280.665,"m":0.824771,"p":9.47201e+07,"g":2917.89,"h":0.175389,"e":false,"dif":3.13951,"rl":6.2,"ob":0,"cvx":0,"cvy":280.665,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":350.831,"es":1.34999e+08,"tf":4.00796e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0082,"y":3.20809,"v":274.953,"m":0.807987,"p":9.09073e+07,"g":2905.53,"h":0.175581,"e":false,"dif":3.11807,"rl":6.2,"ob":0,"cvx":0,"cvy":274.953,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":343.691,"es":1.34077e+08,"tf":3.99098e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0084,"y":3.26251,"v":269.266,"m":0.791274,"p":8.71884e+07,"g":2893.14,"h":0.175768,"e":false,"dif":3.09642,"rl":6.2,"ob":0,"cvx":0,"cvy":269.266,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":336.582,"es":1.33146e+08,"tf":3.97396e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0086,"y":3.3158,"v":263.603,"m":0.774633,"p":8.35627e+07,"g":2880.71,"h":0.17595,"e":false,"dif":3.07456,"rl":6.2,"ob":0,"cvx":0,"cvy":263.603,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":329.504,"es":1.32206e+08,"tf":3.95689e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0088,"y":3.36795,"v":257.964,"m":0.758063,"p":8.00291e+07,"g":2868.24,"h":0.176128,"e":false,"dif":3.05248,"rl":6.2,"ob":0,"cvx":0,"cvy":257.964,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":322.456,"es":1.31257e+08,"tf":3.93976e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.009,"y":3.41899,"v":252.35,"m":0.741566,"p":7.65867e+07,"g":2855.73,"h":0.176301,"e":false,"dif":3.03017,"rl":6.2,"ob":0,"cvx":0,"cvy":252.35,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":315.438,"es":1.30297e+08,"tf":3.92257e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0092,"y":3.4689,"v":246.761,"m":0.725141,"p":7.32345e+07,"g":2843.16,"h":0.17647,"e":false,"dif":3.00763,"rl":6.2,"ob":0,"cvx":0,"cvy":246.761,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":308.451,"es":1.29328e+08,"tf":3.9053e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0094,"y":3.51769,"v":241.196,"m":0.708788,"p":6.99717e+07,"g":2830.53,"h":0.176634,"e":false,"dif":2.98485,"rl":6.2,"ob":0,"cvx":0,"cvy":241.196,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":301.496,"es":1.28349e+08,"tf":3.88796e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0096,"y":3.56538,"v":235.657,"m":0.692509,"p":6.67973e+07,"g":2817.84,"h":0.176793,"e":false,"dif":2.96182,"rl":6.2,"ob":0,"cvx":0,"cvy":235.657,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":294.571,"es":1.27358e+08,"tf":3.87053e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0098,"y":3.61196,"v":230.142,"m":0.676302,"p":6.37103e+07,"g":2805.09,"h":0.176948,"e":false,"dif":2.93854,"rl":6.2,"ob":0,"cvx":0,"cvy":230.142,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":287.677,"es":1.26357e+08,"tf":3.853e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.01,"y":3.65744,"v":224.652,"m":0.66017,"p":6.071e+07,"g":2792.25,"h":0.177099,"e":false,"dif":2.91498,"rl":6.2,"ob":0,"cvx":0,"cvy":224.652,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":280.815,"es":1.25344e+08,"tf":3.83537e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0102,"y":3.70182,"v":219.188,"m":0.644112,"p":5.77953e+07,"g":2779.33,"h":0.177246,"e":false,"dif":2.89115,"rl":6.2,"ob":0,"cvx":0,"cvy":219.188,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":273.984,"es":1.2432e+08,"tf":3.81762e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0104,"y":3.74511,"v":213.749,"m":0.628129,"p":5.49654e+07,"g":2766.33,"h":0.177388,"e":false,"dif":2.86704,"rl":6.2,"ob":0,"cvx":0,"cvy":213.749,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":267.186,"es":1.23283e+08,"tf":3.79975e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0106,"y":3.78732,"v":208.335,"m":0.612221,"p":5.22193e+07,"g":2753.22,"h":0.177526,"e":false,"dif":2.84263,"rl":6.2,"ob":0,"cvx":0,"cvy":208.335,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":260.419,"es":1.22233e+08,"tf":3.78174e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0108,"y":3.82845,"v":202.948,"m":0.596389,"p":4.95562e+07,"g":2740.01,"h":0.17766,"e":false,"dif":2.81791,"rl":6.2,"ob":0,"cvx":0,"cvy":202.948,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":253.684,"es":1.2117e+08,"tf":3.76359e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.011,"y":3.8685,"v":197.586,"m":0.580633,"p":4.69752e+07,"g":2726.68,"h":0.177789,"e":false,"dif":2.79287,"rl":6.2,"ob":0,"cvx":0,"cvy":197.586,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":246.982,"es":1.20094e+08,"tf":3.74528e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0112,"y":3.90748,"v":192.251,"m":0.564955,"p":4.44753e+07,"g":2713.23,"h":0.177915,"e":false,"dif":2.76751,"rl":6.2,"ob":0,"cvx":0,"cvy":192.251,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":240.313,"es":1.19003e+08,"tf":3.7268e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0114,"y":3.9454,"v":186.942,"m":0.549354,"p":4.20557e+07,"g":2699.65,"h":0.178037,"e":false,"dif":2.74179,"rl":6.2,"ob":0,"cvx":0,"cvy":186.942,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":233.678,"es":1.17897e+08,"tf":3.70813e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0116,"y":3.98226,"v":181.66,"m":0.533833,"p":3.97154e+07,"g":2685.92,"h":0.178154,"e":false,"dif":2.71572,"rl":6.2,"ob":0,"cvx":0,"cvy":181.66,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":227.075,"es":1.16776e+08,"tf":3.68927e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0118,"y":4.01807,"v":176.405,"m":0.518391,"p":3.74536e+07,"g":2672.04,"h":0.178268,"e":false,"dif":2.68928,"rl":6.2,"ob":0,"cvx":0,"cvy":176.405,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":220.507,"es":1.15639e+08,"tf":3.6702e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.012,"y":4.05283,"v":171.178,"m":0.503029,"p":3.52694e+07,"g":2658,"h":0.178378,"e":false,"dif":2.66245,"rl":6.2,"ob":0,"cvx":0,"cvy":171.178,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":213.972,"es":1.14485e+08,"tf":3.65089e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0122,"y":4.08654,"v":165.978,"m":0.487749,"p":3.31619e+07,"g":2643.77,"h":0.178484,"e":false,"dif":2.63522,"rl":6.2,"ob":0,"cvx":0,"cvy":165.978,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":207.473,"es":1.13314e+08,"tf":3.63135e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0124,"y":4.11922,"v":160.807,"m":0.472552,"p":3.11301e+07,"g":2629.36,"h":0.178586,"e":false,"dif":2.60756,"rl":6.2,"ob":0,"cvx":0,"cvy":160.807,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":201.008,"es":1.12125e+08,"tf":3.61154e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0126,"y":4.15087,"v":155.664,"m":0.457438,"p":2.91733e+07,"g":2614.74,"h":0.178684,"e":false,"dif":2.57946,"rl":6.2,"ob":0,"cvx":0,"cvy":155.664,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":194.579,"es":1.10917e+08,"tf":3.59144e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0128,"y":4.18149,"v":150.549,"m":0.44241,"p":2.72904e+07,"g":2599.9,"h":0.178779,"e":false,"dif":2.55089,"rl":6.2,"ob":0,"cvx":0,"cvy":150.549,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":188.187,"es":1.09688e+08,"tf":3.57105e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.013,"y":4.21109,"v":145.465,"m":0.427467,"p":2.54805e+07,"g":2584.82,"h":0.17887,"e":false,"dif":2.52184,"rl":6.2,"ob":0,"cvx":0,"cvy":145.465,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":181.831,"es":1.08439e+08,"tf":3.55033e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0132,"y":4.23967,"v":140.41,"m":0.412613,"p":2.37429e+07,"g":2569.5,"h":0.178957,"e":false,"dif":2.49229,"rl":6.2,"ob":0,"cvx":0,"cvy":140.41,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":175.512,"es":1.07168e+08,"tf":3.52926e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0134,"y":4.26725,"v":135.385,"m":0.397847,"p":2.20764e+07,"g":2553.9,"h":0.179041,"e":false,"dif":2.4622,"rl":6.2,"ob":0,"cvx":0,"cvy":135.385,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":169.231,"es":1.05874e+08,"tf":3.50781e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0136,"y":4.29383,"v":130.392,"m":0.383173,"p":2.04803e+07,"g":2538,"h":0.179121,"e":false,"dif":2.43154,"rl":6.2,"ob":0,"cvx":0,"cvy":130.392,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":162.989,"es":1.04556e+08,"tf":3.48596e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0138,"y":4.31941,"v":125.429,"m":0.368591,"p":1.89536e+07,"g":2521.79,"h":0.179198,"e":false,"dif":2.4003,"rl":6.2,"ob":0,"cvx":0,"cvy":125.429,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":156.787,"es":1.03213e+08,"tf":3.46368e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.014,"y":4.344,"v":120.499,"m":0.354104,"p":1.74953e+07,"g":2505.24,"h":0.179271,"e":false,"dif":2.36843,"rl":6.2,"ob":0,"cvx":0,"cvy":120.499,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":150.624,"es":1.01843e+08,"tf":3.44092e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0142,"y":4.36761,"v":115.602,"m":0.339713,"p":1.61045e+07,"g":2488.33,"h":0.179341,"e":false,"dif":2.3359,"rl":6.2,"ob":0,"cvx":0,"cvy":115.602,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":144.503,"es":1.00444e+08,"tf":3.41767e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0144,"y":4.39025,"v":110.739,"m":0.325421,"p":1.47802e+07,"g":2471.01,"h":0.179407,"e":false,"dif":2.30267,"rl":6.2,"ob":0,"cvx":0,"cvy":110.739,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":138.424,"es":9.9015e+07,"tf":3.39386e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0146,"y":4.41191,"v":105.91,"m":0.31123,"p":1.35215e+07,"g":2453.27,"h":0.17947,"e":false,"dif":2.2687,"rl":6.2,"ob":0,"cvx":0,"cvy":105.91,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":132.387,"es":9.75543e+07,"tf":3.36947e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0148,"y":4.43261,"v":101.116,"m":0.297143,"p":1.23274e+07,"g":2435.07,"h":0.17953,"e":false,"dif":2.23395,"rl":6.2,"ob":0,"cvx":0,"cvy":101.116,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":126.395,"es":9.60596e+07,"tf":3.34443e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.015,"y":4.45236,"v":96.3585,"m":0.283163,"p":1.11968e+07,"g":2416.36,"h":0.179587,"e":false,"dif":2.19835,"rl":6.2,"ob":0,"cvx":0,"cvy":96.3585,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":120.448,"es":9.45288e+07,"tf":3.3187e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0152,"y":4.47116,"v":91.6383,"m":0.269292,"p":1.01289e+07,"g":2397.1,"h":0.179641,"e":false,"dif":2.16185,"rl":6.2,"ob":0,"cvx":0,"cvy":91.6383,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":114.548,"es":9.29594e+07,"tf":3.29221e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0154,"y":4.48902,"v":86.9565,"m":0.255533,"p":9.12245e+06,"g":2377.25,"h":0.179691,"e":false,"dif":2.12439,"rl":6.2,"ob":0,"cvx":0,"cvy":86.9565,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":108.696,"es":9.13486e+07,"tf":3.2649e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0156,"y":4.50595,"v":82.3144,"m":0.241892,"p":8.17652e+06,"g":2356.74,"h":0.179739,"e":false,"dif":2.08589,"rl":6.2,"ob":0,"cvx":0,"cvy":82.3144,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":102.893,"es":8.96932e+07,"tf":3.23668e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0158,"y":4.52195,"v":77.7133,"m":0.228371,"p":7.29001e+06,"g":2335.5,"h":0.179783,"e":false,"dif":2.04628,"rl":6.2,"ob":0,"cvx":0,"cvy":77.7133,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":97.1416,"es":8.79899e+07,"tf":3.20747e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.016,"y":4.53703,"v":73.1546,"m":0.214975,"p":6.46182e+06,"g":2313.48,"h":0.179825,"e":false,"dif":2.00546,"rl":6.2,"ob":0,"cvx":0,"cvy":73.1546,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":91.4433,"es":8.62346e+07,"tf":3.17717e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0162,"y":4.55121,"v":68.6402,"m":0.201708,"p":5.69083e+06,"g":2290.58,"h":0.179863,"e":false,"dif":1.96332,"rl":6.2,"ob":0,"cvx":0,"cvy":68.6402,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":85.8002,"es":8.44229e+07,"tf":3.14565e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0164,"y":4.56449,"v":64.1716,"m":0.188577,"p":4.97589e+06,"g":2266.71,"h":0.179899,"e":false,"dif":1.91976,"rl":6.2,"ob":0,"cvx":0,"cvy":64.1716,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":80.2145,"es":8.25497e+07,"tf":3.1128e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0166,"y":4.57688,"v":59.7511,"m":0.175587,"p":4.31582e+06,"g":2241.75,"h":0.179932,"e":false,"dif":1.87463,"rl":6.2,"ob":0,"cvx":0,"cvy":59.7511,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":74.6889,"es":8.06089e+07,"tf":3.07844e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0168,"y":4.5884,"v":55.3808,"m":0.162744,"p":3.70938e+06,"g":2215.57,"h":0.179963,"e":false,"dif":1.82776,"rl":6.2,"ob":0,"cvx":0,"cvy":55.3808,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":69.226,"es":7.85936e+07,"tf":3.0424e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.017,"y":4.59904,"v":51.0634,"m":0.150057,"p":3.15531e+06,"g":2188.02,"h":0.17999,"e":false,"dif":1.77897,"rl":6.2,"ob":0,"cvx":0,"cvy":51.0634,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":63.8292,"es":7.64958e+07,"tf":3.00445e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0172,"y":4.60883,"v":46.8016,"m":0.137533,"p":2.6523e+06,"g":2158.89,"h":0.180016,"e":false,"dif":1.72804,"rl":6.2,"ob":0,"cvx":0,"cvy":46.8016,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":58.502,"es":7.43055e+07,"tf":2.96433e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0174,"y":4.61776,"v":42.599,"m":0.125183,"p":2.19899e+06,"g":2127.95,"h":0.180038,"e":false,"dif":1.67468,"rl":6.2,"ob":0,"cvx":0,"cvy":42.599,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":53.2487,"es":7.20113e+07,"tf":2.92171e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0176,"y":4.62587,"v":38.4592,"m":0.113017,"p":1.79394e+06,"g":2094.92,"h":0.180059,"e":false,"dif":1.61857,"rl":6.2,"ob":0,"cvx":0,"cvy":38.4592,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":48.074,"es":6.95987e+07,"tf":2.87619e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0178,"y":4.63315,"v":34.3868,"m":0.10105,"p":1.43566e+06,"g":2059.43,"h":0.180077,"e":false,"dif":1.5593,"rl":6.2,"ob":0,"cvx":0,"cvy":34.3868,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":42.9835,"es":6.70499e+07,"tf":2.82726e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.018,"y":4.63963,"v":30.3872,"m":0.0892968,"p":1.12256e+06,"g":2021,"h":0.180092,"e":false,"dif":1.49634,"rl":6.2,"ob":0,"cvx":0,"cvy":30.3872,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":37.984,"es":6.43425e+07,"tf":2.77425e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0182,"y":4.64531,"v":26.4667,"m":0.0777759,"p":852951,"g":1979,"h":0.180106,"e":false,"dif":1.429,"rl":6.2,"ob":0,"cvx":0,"cvy":26.4667,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":33.0833,"es":6.1447e+07,"tf":2.7163e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0184,"y":4.65022,"v":22.6275,"m":0.0664941,"p":624819,"g":1946.36,"h":0.180117,"e":false,"dif":1.38124,"rl":6.2,"ob":0,"cvx":0,"cvy":22.6275,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":28.2844,"es":5.93933e+07,"tf":2.67425e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0186,"y":4.65437,"v":18.813,"m":0.0552845,"p":433361,"g":1942.37,"h":0.180127,"e":false,"dif":1.37527,"rl":6.2,"ob":0,"cvx":0,"cvy":18.813,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":23.5162,"es":5.91364e+07,"tf":2.66873e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0188,"y":4.65775,"v":15.0071,"m":0.0441003,"p":277143,"g":1937.58,"h":0.180134,"e":false,"dif":1.36799,"rl":6.2,"ob":0,"cvx":0,"cvy":15.0071,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":18.7588,"es":5.88234e+07,"tf":2.66208e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.019,"y":4.66037,"v":11.2118,"m":0.0329474,"p":155987,"g":1931.51,"h":0.18014,"e":false,"dif":1.35865,"rl":6.2,"ob":0,"cvx":0,"cvy":11.2118,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":14.0148,"es":5.84222e+07,"tf":2.65363e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0192,"y":4.66223,"v":7.43073,"m":0.0218362,"p":69665.6,"g":1923.11,"h":0.180145,"e":false,"dif":1.3456,"rl":6.2,"ob":0,"cvx":0,"cvy":7.43073,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":9.28841,"es":5.78607e+07,"tf":2.64186e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0194,"y":4.66334,"v":3.67122,"m":0.0107884,"p":17865.2,"g":1909.1,"h":0.180147,"e":false,"dif":1.3235,"rl":6.2,"ob":0,"cvx":0,"cvy":3.67122,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":4.58903,"es":5.69107e+07,"tf":2.62193e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0},{"t":0.0196,"y":4.6637,"v":-0.0314534,"m":-9.24302e-05,"p":26.1754,"g":1843.51,"h":0.180148,"e":false,"dif":1.18348,"rl":6.2,"ob":0,"cvx":0,"cvy":-0.0314534,"up":304.197,"us":5023.25,"ps":1.19952e+10,"tp":2.99881e+09,"se":1.96781e+14,"af":0,"bm":0,"mbs":0,"sr":0.0393168,"es":5.08898e+07,"tf":2.49157e+08,"iev":0,"hr":0,"eh":0,"ml":0,"eld":2258.06,"sb":false,"pr":0,"dc":0,"df":0,"gp":0}]}

      ];

      // Debug function to list all scenarios to the console
      function listAllData() {
        scenarios.forEach((data, index) => {
          console.log(`Scenario ${index}:`, data);
        });
      }
      listAllData();

      let scene, camera, renderer, composer, controls;
      let targetLayersGroup, cratersGroup, airGroup, rulerGroup;
      let projectile, shockwave, explosionSphere, boomRing, machCone, airBox;
      let currentData = scenarios[0];
      let activeCrater = null;
      let dustParticles;
      let ambientDustParticles;

      let animState = "IDLE";
      let clock = new THREE.Clock();
      let simTime = 0;
      let prevFrame = null;
      let followCam = false;
      let simSpeedMultiplier = 1.0;
      let explosionTriggered = false;
      let cameraShake = 0;
      let boomRingGrowthRate = 15.0; // physics-derived from Mach number at the boom instant

      // Telemetry Graph
      let telemetryChart;
      let chartDataTime = [];
      let chartDataVel = [];

      function init() {
        const container = document.getElementById("canvas-container");
        scene = new THREE.Scene();
        scene.background = new THREE.Color(0x05080f);
        scene.fog = new THREE.Fog(0x05080f, 300, 200000); // Linear fog pushed far back to prevent obscuring zoom

        camera = new THREE.PerspectiveCamera(
          50,
          window.innerWidth / window.innerHeight,
          0.1,
          200000,
        );
        camera.position.set(45, 30, 60);

        renderer = new THREE.WebGLRenderer({
          antialias: false,
          powerPreference: "high-performance",
        });
        renderer.setSize(window.innerWidth, window.innerHeight);
        renderer.setPixelRatio(Math.min(window.devicePixelRatio, 2));
        renderer.shadowMap.enabled = true;
        renderer.shadowMap.type = THREE.PCFSoftShadowMap; // Soft shadows
        renderer.physicallyCorrectLights = true;
        container.appendChild(renderer.domElement);

        // Post Processing Bloom
        const renderScene = new THREE.RenderPass(scene, camera);
        const bloomPass = new THREE.UnrealBloomPass(
          new THREE.Vector2(window.innerWidth, window.innerHeight),
          1.5,
          0.4,
          0.85,
        );
        bloomPass.threshold = 0.2;
        bloomPass.strength = 1.2; // Glowing effect
        bloomPass.radius = 0.5;

        composer = new THREE.EffectComposer(renderer);
        composer.addPass(renderScene);
        composer.addPass(bloomPass);

        controls = new THREE.OrbitControls(camera, renderer.domElement);
        controls.enableDamping = true;
        controls.dampingFactor = 0.05;
        controls.target.set(0, -15, 0);
        controls.maxPolarAngle = Math.PI / 2 + 0.1; // Restrict underground camera flip
        controls.minDistance = 5;
        controls.maxDistance = 350;

        setupLighting();
        setupEnvironment();

        targetLayersGroup = new THREE.Group();
        scene.add(targetLayersGroup);
        cratersGroup = new THREE.Group();
        scene.add(cratersGroup);
        rulerGroup = new THREE.Group();
        scene.add(rulerGroup);

        setupProjectile();
        setupEffects();

        initECharts();

        window.addEventListener("resize", onWindowResize);
        if (scenarios.length > 0) {
          selectScenario(0);
        }
        animate(0);
      }

      function setupLighting() {
        const ambientLight = new THREE.AmbientLight(0xffffff, 0.6); // Increased base light
        scene.add(ambientLight);

        const hemiLight = new THREE.HemisphereLight(0x0f172a, 0x0f172a, 0.4); // Sky color, ground color
        scene.add(hemiLight);

        const dirLight = new THREE.DirectionalLight(0xfff0dd, 2.5); // Warmer, brighter sun
        dirLight.position.set(50, 100, 50);
        dirLight.castShadow = true;
        dirLight.shadow.mapSize.width = 2048;
        dirLight.shadow.mapSize.height = 2048;
        dirLight.shadow.camera.near = 0.5;
        dirLight.shadow.camera.far = 500;
        const d = 80;
        dirLight.shadow.camera.left = -d;
        dirLight.shadow.camera.right = d;
        dirLight.shadow.camera.top = d;
        dirLight.shadow.camera.bottom = -d;
        scene.add(dirLight);

        const fillLight = new THREE.PointLight(0x38bdf8, 1.0, 100); // Cool fill light
        fillLight.position.set(-30, 20, -30);
        scene.add(fillLight);
      }

      function createTextSprite(message, color) {
        const canvas = document.createElement("canvas");
        const context = canvas.getContext("2d");
        canvas.width = 256;
        canvas.height = 128;
        context.font = "Bold 36px 'JetBrains Mono', monospace";
        context.fillStyle = color;
        context.fillText(message, 10, 50);
        const texture = new THREE.CanvasTexture(canvas);
        const spriteMaterial = new THREE.SpriteMaterial({
          map: texture,
          transparent: true,
        });
        const sprite = new THREE.Sprite(spriteMaterial);
        sprite.scale.set(20, 10, 1);
        return sprite;
      }

      function setupEnvironment() {
        // Ground Grid with glow
        const gridHelper = new THREE.GridHelper(200000, 10000, 0x0ea5e9, 0x1e293b);
        gridHelper.position.y = 0.1;
        scene.add(gridHelper);

        // Ground Zero Decal removed per user request

        // Volumetric Air Box Container
        airGroup = new THREE.Group();
        scene.add(airGroup);
      }

      function rebuildRulers(maxAlt) {
        while (rulerGroup.children.length > 0)
          rulerGroup.remove(rulerGroup.children[0]);

        // 1. Underground Depth Ruler (0m to 150m with 1m/5m/10m school ruler sub-divisions)
        const depthLine = new THREE.Line(
          new THREE.BufferGeometry().setFromPoints([
            new THREE.Vector3(14, 0, 14),
            new THREE.Vector3(14, -150, 14),
          ]),
          new THREE.LineBasicMaterial({
            color: 0x38bdf8,
            transparent: true,
            opacity: 0.6,
          }),
        );
        rulerGroup.add(depthLine);

        for (let depthY = 0; depthY <= 150; depthY++) {
          let tickLen = 0.8; // 1m minor tick
          let tickRadius = 0.08;
          let isMajor = depthY % 10 === 0;
          let isMedium = depthY % 5 === 0 && !isMajor;

          if (isMajor) {
            tickLen = 3.5;
            tickRadius = 0.2;
          } else if (isMedium) {
            tickLen = 2.0;
            tickRadius = 0.12;
          }

          let tColor = 0x38bdf8;
          if (depthY > 30) tColor = 0xfacc15;
          if (depthY > 80) tColor = 0xf87171;

          const tickGeom = new THREE.CylinderGeometry(
            tickRadius,
            tickRadius,
            tickLen,
          );
          tickGeom.rotateZ(Math.PI / 2);
          const tMat = new THREE.MeshBasicMaterial({ color: tColor });
          const tick = new THREE.Mesh(tickGeom, tMat);

          tick.position.set(14 + tickLen / 2, -depthY, 14);
          rulerGroup.add(tick);

          if (isMajor) {
            const sprite = createTextSprite(
              depthY + "m",
              "#" + tColor.toString(16).padStart(6, "0"),
            );
            sprite.position.set(14 + tickLen + 3.0, -depthY, 14);
            rulerGroup.add(sprite);
          }
        }

        // 2. Air Altitude Ruler (0m to altLimit with 1m/5m/10m school ruler sub-divisions)
        let altLimit = Math.max(
          50,
          Math.ceil((maxAlt > 0 ? maxAlt : 50) / 10) * 10,
        );
        const airLine = new THREE.Line(
          new THREE.BufferGeometry().setFromPoints([
            new THREE.Vector3(-15, 0, -15),
            new THREE.Vector3(-15, altLimit, -15),
          ]),
          new THREE.LineBasicMaterial({
            color: 0x0ea5e9,
            transparent: true,
            opacity: 0.6,
          }),
        );
        rulerGroup.add(airLine);

        for (let altY = 0; altY <= altLimit; altY++) {
          let tickLen = 0.8; // 1m minor tick
          let tickRadius = 0.08;
          let isMajor = altY % 10 === 0;
          let isMedium = altY % 5 === 0 && !isMajor;

          if (isMajor) {
            tickLen = 3.5;
            tickRadius = 0.2;
          } else if (isMedium) {
            tickLen = 2.0;
            tickRadius = 0.12;
          }

          const tickGeom = new THREE.CylinderGeometry(
            tickRadius,
            tickRadius,
            tickLen,
          );
          tickGeom.rotateZ(Math.PI / 2);
          const tMat = new THREE.MeshBasicMaterial({ color: 0x0ea5e9 });
          const tick = new THREE.Mesh(tickGeom, tMat);

          tick.position.set(-15 - tickLen / 2, altY, -15);
          rulerGroup.add(tick);

          if (isMajor && altY > 0) {
            const sprite = createTextSprite(altY + "m", "#0ea5e9");
            sprite.position.set(-15 - tickLen - 3.0, altY, -15);
            rulerGroup.add(sprite);
          }
        }
      }

      // USA National Anthem (The Star-Spangled Banner) Web Audio Synthesizer
      let audioCtx = null;
      let anthemNodes = [];

      // Resume audio context on first user interaction if suspended
      ["click", "keydown", "pointerdown"].forEach((evt) => {
        window.addEventListener(
          evt,
          () => {
            if (audioCtx && audioCtx.state === "suspended") {
              audioCtx.resume().catch(() => {});
            }
          },
          { passive: true },
        );
      });

      function playAnthem() {
        stopAnthem();
        try {
          if (navigator.userActivation && !navigator.userActivation.hasBeenActive) {
            console.warn("AudioContext requires user gesture. Anthem playback skipped.");
            return;
          }
          audioCtx = new (window.AudioContext || window.webkitAudioContext)();
          if (audioCtx.state === "suspended") {
            audioCtx.resume().catch(() => {});
          }

          // Star-Spangled Banner Anthem Notes (Frequency in Hz, Duration in Seconds)
          const notes = [
            { f: 392.0, d: 0.35 }, // G4 (Oh)
            { f: 329.63, d: 0.35 }, // E4 (say)
            { f: 261.63, d: 0.6 }, // C4 (can)
            { f: 329.63, d: 0.6 }, // E4 (you)
            { f: 392.0, d: 0.6 }, // G4 (see)
            { f: 523.25, d: 1.1 }, // C5 (by)

            { f: 659.25, d: 0.7 }, // E5 (the)
            { f: 587.33, d: 0.35 }, // D5 (dawn's)
            { f: 523.25, d: 0.6 }, // C5 (ear-)
            { f: 329.63, d: 0.6 }, // E4 (ly)
            { f: 370.0, d: 0.6 }, // F#4 (light)
            { f: 392.0, d: 1.1 }, // G4 (what)

            { f: 392.0, d: 0.35 }, // G4 (so)
            { f: 392.0, d: 0.35 }, // G4 (proud-)
            { f: 659.25, d: 0.7 }, // E5 (ly)
            { f: 587.33, d: 0.35 }, // D5 (we)
            { f: 523.25, d: 0.6 }, // C5 (hailed)
            { f: 493.88, d: 0.6 }, // B4 (at)
            { f: 440.0, d: 0.6 }, // A4 (the)
            { f: 493.88, d: 0.6 }, // B4 (twilight's)
            { f: 523.25, d: 1.2 }, // C5 (last)

            { f: 523.25, d: 0.35 }, // C5 (gleaming?)
            { f: 523.25, d: 0.35 }, // C5 (Whose)
            { f: 659.25, d: 0.6 }, // E5 (broad)
            { f: 698.46, d: 0.6 }, // F5 (stripes)
            { f: 783.99, d: 1.0 }, // G5 (and)
            { f: 783.99, d: 0.6 }, // G5 (bright)
            { f: 659.25, d: 0.35 }, // E5 (stars)
            { f: 587.33, d: 0.6 }, // D5 (through)
            { f: 523.25, d: 0.6 }, // C5 (the)
            { f: 587.33, d: 1.2 }, // D5 (perilous)

            { f: 659.25, d: 0.6 }, // E5 (fight)
            { f: 659.25, d: 0.35 }, // E5 (O'er)
            { f: 587.33, d: 0.35 }, // D5 (the)
            { f: 523.25, d: 0.6 }, // C5 (ramparts)
            { f: 493.88, d: 0.6 }, // B4 (we)
            { f: 440.0, d: 0.6 }, // A4 (watched)
            { f: 493.88, d: 0.6 }, // B4 (were)
            { f: 523.25, d: 1.4 }, // C5 (so)

            { f: 523.25, d: 0.35 }, // C5 (gal-)
            { f: 523.25, d: 0.35 }, // C5 (lant-)
            { f: 392.0, d: 0.6 }, // G4 (ly)
            { f: 329.63, d: 0.6 }, // E4 (stream-)
            { f: 392.0, d: 0.6 }, // G4 (ing?)
            { f: 523.25, d: 1.4 }, // C5 (!!!)
          ];

          let currentTime = audioCtx.currentTime + 0.05;
          const masterGain = audioCtx.createGain();
          masterGain.gain.setValueAtTime(0.18, currentTime);
          masterGain.connect(audioCtx.destination);
          anthemNodes.push(masterGain);

          notes.forEach((n) => {
            const osc = audioCtx.createOscillator();
            const noteGain = audioCtx.createGain();

            // Sawtooth + Brass timbre
            osc.type = "sawtooth";
            osc.frequency.setValueAtTime(n.f, currentTime);

            noteGain.gain.setValueAtTime(0.001, currentTime);
            noteGain.gain.linearRampToValueAtTime(0.2, currentTime + 0.04);
            noteGain.gain.exponentialRampToValueAtTime(
              0.001,
              currentTime + n.d * 0.95,
            );

            osc.connect(noteGain);
            noteGain.connect(masterGain);

            osc.start(currentTime);
            osc.stop(currentTime + n.d);

            anthemNodes.push(osc);
            anthemNodes.push(noteGain);

            currentTime += n.d;
          });
        } catch (e) {
          console.log("AudioContext initialized on user gesture:", e);
        }
      }

      function stopAnthem() {
        anthemNodes.forEach((node) => {
          try {
            if (node.stop) node.stop();
            if (node.disconnect) node.disconnect();
          } catch (e) {}
        });
        anthemNodes = [];
        if (audioCtx && audioCtx.state !== "closed") {
          try {
            audioCtx.close();
          } catch (e) {}
        }
      }

      function computePlanckBlackbodyColor(tempKelvin, baseColorHex) {
        // Converts Temperature (Kelvin) to Planck blackbody radiation RGB emission
        // < 500 K: Base metal finish
        // 500 K - 900 K: Incipient red heat (0x7f1d1d to 0xd97706)
        // 900 K - 1500 K: Cherry red to bright orange (0xf97316)
        // 1500 K - 2200 K: Incandescent yellow-white (0xfffbeb)
        // > 2200 K: Radiant plasma white-blue (0xe0f2fe)
        const baseColor = new THREE.Color(baseColorHex);
        const radColor = new THREE.Color();

        if (tempKelvin < 500) {
          radColor.copy(baseColor);
        } else if (tempKelvin < 900) {
          const t = (tempKelvin - 500) / 400;
          radColor.lerpColors(baseColor, new THREE.Color(0xd97706), t);
        } else if (tempKelvin < 1500) {
          const t = (tempKelvin - 900) / 600;
          radColor.lerpColors(
            new THREE.Color(0xd97706),
            new THREE.Color(0xf97316),
            t,
          );
        } else if (tempKelvin < 2200) {
          const t = (tempKelvin - 1500) / 700;
          radColor.lerpColors(
            new THREE.Color(0xf97316),
            new THREE.Color(0xfffbeb),
            t,
          );
        } else {
          const t = Math.min(1.0, (tempKelvin - 2200) / 1000);
          radColor.lerpColors(
            new THREE.Color(0xfffbeb),
            new THREE.Color(0xe0f2fe),
            t,
          );
        }
        return radColor;
      }

      function mergeGeometriesSimple(geometries) {
        let totalVerts = 0;
        const nonIndexed = geometries.map((g) =>
          g.index ? g.toNonIndexed() : g,
        );
        nonIndexed.forEach((g) => {
          totalVerts += g.attributes.position.count;
        });

        const positions = new Float32Array(totalVerts * 3);
        const normals = new Float32Array(totalVerts * 3);
        const uvs = new Float32Array(totalVerts * 2);

        let offsetPos = 0;
        let offsetUv = 0;

        nonIndexed.forEach((g) => {
          const p = g.attributes.position.array;
          positions.set(p, offsetPos);

          if (g.attributes.normal) {
            normals.set(g.attributes.normal.array, offsetPos);
          }
          if (g.attributes.uv) {
            uvs.set(g.attributes.uv.array, offsetUv);
          }

          offsetPos += p.length;
          if (g.attributes.uv) offsetUv += g.attributes.uv.array.length;
        });

        const merged = new THREE.BufferGeometry();
        merged.setAttribute(
          "position",
          new THREE.BufferAttribute(positions, 3),
        );
        merged.setAttribute("normal", new THREE.BufferAttribute(normals, 3));
        merged.setAttribute("uv", new THREE.BufferAttribute(uvs, 2));
        merged.computeVertexNormals();
        return merged;
      }

      function createGBU57Geometry(pRadius, pLength) {
        const points = [];
        const noseLen = pLength * 0.25;
        const bodyLen = pLength * 0.55;
        const tailLen = pLength * 0.2;

        const halfLen = pLength / 2;
        const yNose = -halfLen;
        const yBodyStart = yNose + noseLen;
        const yBodyEnd = yBodyStart + bodyLen;
        const yTailEnd = halfLen;

        // 1. Ogive nose curve (pointing down along -Y)
        points.push(new THREE.Vector2(0, yNose));
        const noseSteps = 12;
        for (let i = 1; i <= noseSteps; i++) {
          const t = i / noseSteps;
          const r = pRadius * Math.sin(t * Math.PI * 0.5);
          const y = yNose + t * noseLen;
          points.push(new THREE.Vector2(r, y));
        }

        // 2. Main cylinder body with structural reinforcement ring
        points.push(new THREE.Vector2(pRadius, yBodyStart));
        points.push(new THREE.Vector2(pRadius, yBodyEnd * 0.5));
        points.push(new THREE.Vector2(pRadius * 1.03, yBodyEnd * 0.52));
        points.push(new THREE.Vector2(pRadius * 1.03, yBodyEnd * 0.55));
        points.push(new THREE.Vector2(pRadius, yBodyEnd * 0.57));
        points.push(new THREE.Vector2(pRadius, yBodyEnd));

        // 3. Boat-tail tapered tail cone
        points.push(new THREE.Vector2(pRadius * 0.7, yTailEnd - tailLen * 0.2));
        points.push(new THREE.Vector2(pRadius * 0.5, yTailEnd));
        points.push(new THREE.Vector2(0, yTailEnd));

        const bodyGeom = new THREE.LatheGeometry(points, 32);
        const geometries = [bodyGeom];

        // 4. Tail Fins (4 Grid/Planar Fins at 90-degree intervals)
        const finW = pRadius * 1.8;
        const finH = tailLen * 0.8;
        const finT = pRadius * 0.12;

        for (let a = 0; a < 4; a++) {
          const angle = (a * Math.PI) / 2;
          const finGeom = new THREE.BoxGeometry(finT, finH, finW);
          const posX = Math.cos(angle) * (pRadius * 0.5 + finW / 2);
          const posZ = Math.sin(angle) * (pRadius * 0.5 + finW / 2);
          const posY = yBodyEnd + finH * 0.3;

          finGeom.rotateY(-angle);
          finGeom.translate(posX, posY, posZ);
          geometries.push(finGeom);
        }

        // 5. Longitudinal Body Strakes (4 guiding ribs around mid body)
        const strakeT = pRadius * 0.12;
        const strakeH = bodyLen * 0.5;
        const strakeW = pRadius * 0.25;

        for (let a = 0; a < 4; a++) {
          const angle = (a * Math.PI) / 2 + Math.PI / 4;
          const strakeGeom = new THREE.BoxGeometry(strakeT, strakeH, strakeW);
          const posX = Math.cos(angle) * (pRadius + strakeT / 2);
          const posZ = Math.sin(angle) * (pRadius + strakeT / 2);
          const posY = yBodyStart + bodyLen * 0.4;

          strakeGeom.rotateY(-angle);
          strakeGeom.translate(posX, posY, posZ);
          geometries.push(strakeGeom);
        }

        return mergeGeometriesSimple(geometries);
      }

      function setupProjectile() {
        let pRadius = currentData.proj_diameter / 2.0;
        const projGeom = createGBU57Geometry(pRadius, currentData.proj_length);
        // Premium material - Glowing Projectile
        const projMat = new THREE.MeshPhysicalMaterial({
          color: 0x00ffff,
          metalness: 0.3,
          roughness: 0.2,
          clearcoat: 0.8,
          clearcoatRoughness: 0.1,
          emissive: 0x00ffff,
          emissiveIntensity: 10.0,
        });
        projectile = new THREE.Mesh(projGeom, projMat);
        projectile.castShadow = true;
        projectile.receiveShadow = true;
        scene.add(projectile);
      }

      function setupEffects() {
        const shockGeom = new THREE.SphereGeometry(4.0, 32, 32);
        const shockMat = new THREE.MeshBasicMaterial({
          color: 0xef4444,
          transparent: true,
          opacity: 0.6,
          wireframe: true,
        });
        shockwave = new THREE.Mesh(shockGeom, shockMat);
        shockwave.visible = false;
        scene.add(shockwave);

        const expGeom = new THREE.SphereGeometry(5.0, 32, 32);
        const expMat = new THREE.MeshPhysicalMaterial({
          color: 0xf97316,
          emissive: 0xf97316,
          emissiveIntensity: 2.0,
          transparent: true,
          opacity: 0.9,
        });
        explosionSphere = new THREE.Mesh(expGeom, expMat);
        explosionSphere.visible = false;
        scene.add(explosionSphere);

        // Refractive sonic boom
        const ringGeom = new THREE.RingGeometry(1, 2.5, 64);
        const ringMat = new THREE.MeshBasicMaterial({
          color: 0xa5f3fc,
          side: THREE.DoubleSide,
          transparent: true,
          opacity: 0.9,
        });
        boomRing = new THREE.Mesh(ringGeom, ringMat);
        boomRing.rotation.x = Math.PI / 2;
        boomRing.visible = false;
        scene.add(boomRing);

        // Volumetric Prandtl-Glauert Supersonic Mach Vapor Cone
        const machConeGroup = new THREE.Group();

        // 1. Core High-Pressure Compression Cone (Vertex gradient: High opacity at tip, fading at base)
        const coneGeom = new THREE.ConeGeometry(3.5, 12.0, 32, 16, true);
        const posAttr = coneGeom.attributes.position;
        const colors = [];
        const baseVaporColor = new THREE.Color(0x38bdf8); // Atmospheric cyan-blue vapor
        const tipIntenseColor = new THREE.Color(0xf0f9ff); // Bright shock compression tip

        for (let i = 0; i < posAttr.count; i++) {
          const y = posAttr.getY(i);
          // t = 1 at tip (y = +6), t = 0 at base (y = -6)
          const t = Math.max(0, Math.min(1, (y - -6.0) / 12.0));
          const c = new THREE.Color().lerpColors(
            baseVaporColor,
            tipIntenseColor,
            Math.pow(t, 2.0),
          );
          // Multiply RGB by t^1.5 so alpha/brightness vanishes towards base
          const intensity = Math.pow(t, 1.5);
          colors.push(c.r * intensity, c.g * intensity, c.b * intensity);
        }
        coneGeom.setAttribute(
          "color",
          new THREE.Float32BufferAttribute(colors, 3),
        );

        const coneMat = new THREE.MeshBasicMaterial({
          vertexColors: true,
          transparent: true,
          opacity: 0.32,
          side: THREE.DoubleSide,
          blending: THREE.AdditiveBlending,
          depthWrite: false,
        });
        const innerCone = new THREE.Mesh(coneGeom, coneMat);
        innerCone.rotation.x = Math.PI; // point down towards projectile nose
        machConeGroup.add(innerCone);

        // 2. Outer Soft Vapor Condensation Envelope
        const outerGeom = new THREE.ConeGeometry(4.8, 14.0, 32, 1, true);
        const outerMat = new THREE.MeshBasicMaterial({
          color: 0x0284c7,
          transparent: true,
          opacity: 0.08,
          side: THREE.DoubleSide,
          blending: THREE.AdditiveBlending,
          depthWrite: false,
        });
        const outerCone = new THREE.Mesh(outerGeom, outerMat);
        outerCone.rotation.x = Math.PI;
        machConeGroup.add(outerCone);

        // 3. Supersonic Condensation Dust / Vapor Swarm Particles
        const machDustGeo = new THREE.BufferGeometry();
        const machDustCount = 350;
        const machDustPos = new Float32Array(machDustCount * 3);
        for (let i = 0; i < machDustCount; i++) {
          const angle = Math.random() * Math.PI * 2;
          const h = Math.random(); // 0 at tip to 1 at base
          const r = h * 4.2 * Math.random();
          machDustPos[i * 3] = Math.cos(angle) * r;
          machDustPos[i * 3 + 1] = -6.0 + h * 12.0; // extending UPWARDS from apex (-6) to base (+6)
          machDustPos[i * 3 + 2] = Math.sin(angle) * r;
        }
        machDustGeo.setAttribute(
          "position",
          new THREE.BufferAttribute(machDustPos, 3),
        );
        const machDustMat = new THREE.PointsMaterial({
          color: 0x7dd3fc,
          size: 0.5,
          transparent: true,
          opacity: 0.3,
          blending: THREE.AdditiveBlending,
        });
        const machDust = new THREE.Points(machDustGeo, machDustMat);
        machConeGroup.add(machDust);

        machCone = machConeGroup;
        machCone.visible = false;
        scene.add(machCone);

        // Volumetric dust particles (InstancedMesh for high performance)
        const dustGeom = new THREE.DodecahedronGeometry(0.3, 0);
        const dustMat = new THREE.MeshStandardMaterial({
          color: 0x888888,
          roughness: 0.9,
        });
        dustParticles = new THREE.InstancedMesh(dustGeom, dustMat, 1000);
        dustParticles.instanceMatrix.setUsage(THREE.DynamicDrawUsage);

        const dummy = new THREE.Object3D();
        for (let i = 0; i < 1000; i++) {
          dummy.position.set(0, -9999, 0); // Hide initially
          dummy.updateMatrix();
          dustParticles.setMatrixAt(i, dummy.matrix);
        }
        dustParticles.instanceMatrix.needsUpdate = true;
        scene.add(dustParticles);
      }

      function toggleFollowCam() {
        followCam = !followCam;
        const btn = document.getElementById("btn-follow");
        btn.innerText = followCam ? "Follow Cam: ON" : "Follow Cam: OFF";
        btn.className = followCam
          ? "px-2 py-2 rounded bg-emerald-900/80 hover:bg-emerald-500 hover:text-black font-semibold text-xs border border-emerald-500 transition"
          : "px-2 py-2 rounded bg-slate-800/80 hover:bg-cyan-500 hover:text-black font-semibold text-xs border border-slate-600 transition";
      }

      function setSimSpeed(speed) {
        simSpeedMultiplier = speed;
      }

      function smoothCameraMove(px, py, pz, tx, ty, tz) {
        controls.enableDamping = false; // Prevent fighting during tween
        new TWEEN.Tween(camera.position)
          .to({ x: px, y: py, z: pz }, 1000)
          .easing(TWEEN.Easing.Cubic.InOut)
          .start();

        new TWEEN.Tween(controls.target)
          .to({ x: tx, y: ty, z: tz }, 1000)
          .easing(TWEEN.Easing.Cubic.InOut)
          .onComplete(() => {
            controls.enableDamping = true;
          })
          .start();
      }

      function initECharts() {
        if (!echarts) return;
        telemetryChart = echarts.init(
          document.getElementById("telemetry-chart"),
        );

        const option = {
          backgroundColor: "transparent",
          tooltip: { trigger: "axis" },
          grid: { left: 5, right: 5, top: 10, bottom: 5, containLabel: false },
          xAxis: {
            type: "category",
            show: false,
            data: chartDataTime,
          },
          yAxis: {
            type: "value",
            show: false,
            min: 0,
          },
          series: [
            {
              name: "Velocity",
              type: "line",
              smooth: true,
              symbol: "none",
              itemStyle: { color: "#38bdf8" },
              areaStyle: {
                color: new echarts.graphic.LinearGradient(0, 0, 0, 1, [
                  { offset: 0, color: "rgba(56, 189, 248, 0.5)" },
                  { offset: 1, color: "rgba(56, 189, 248, 0.0)" },
                ]),
              },
              data: chartDataVel,
            },
          ],
        };
        telemetryChart.setOption(option);
      }

      function updateChart() {
        if (!telemetryChart) return;
        telemetryChart.setOption({
          xAxis: { data: chartDataTime },
          series: [{ data: chartDataVel }],
        });
      }

      function tweenNumber(elId, newVal, formatFn) {
        const el = document.getElementById(elId);
        if (el) {
          el.innerText = formatFn(newVal);
          el.setAttribute("data-val", newVal);
        }
      }

      function updateHUD(frame) {
        tweenNumber("hud-velocity", frame.v, (v) => v.toFixed(1) + " m/s");

        if (frame.p !== undefined) {
          const pressureGPa = frame.p / 1e9;
          tweenNumber("hud-pressure", pressureGPa, (p) => p.toFixed(2) + " GPa");
          const yieldLim = currentData.yield || 2.0; // fallback
          const pPct = Math.min(100, (pressureGPa / yieldLim) * 100);
          document.getElementById("bar-pressure").style.width = pPct + "%";

          if (pressureGPa > yieldLim)
            document.getElementById("bar-pressure").className =
              "bg-rose-500 h-full progress-bar";
          else if (pPct > 80)
            document.getElementById("bar-pressure").className =
              "bg-amber-400 h-full progress-bar";
          else
            document.getElementById("bar-pressure").className =
              "bg-cyan-400 h-full progress-bar";
        }

        tweenNumber("hud-depth", Math.abs(frame.y), (y) => y.toFixed(2) + " m");
        document.getElementById("hud-depth-label").innerText =
          animState === "DROPPING" ? "ALTITUDE" : "PENETRATION DEPTH";

        if (animState === "PENETRATING") {
          tweenNumber("hud-gforce", frame.g ?? 0, (g) => g.toFixed(0) + " G");

          // Thermal heat glow mapping is handled in the main render loop for the 3D mesh
        }

        // CEB-FIP DIF / WAPM erosion phase telemetry (penetration-phase only)
        if (frame.dif !== undefined) {
          tweenNumber("hud-dif", frame.dif, (d) => d.toFixed(2) + "x");
        }
        if (frame.rl !== undefined) {
          tweenNumber("hud-length", frame.rl, (l) => l.toFixed(2) + " m");
        }
        if (frame.e !== undefined) {
          const phaseEl = document.getElementById("hud-phase");
          phaseEl.innerText = frame.e ? "ERODING (WAPM)" : "RIGID";
          phaseEl.className = frame.e
            ? "text-purple-300 font-bold text-sm"
            : "text-cyan-300 font-bold text-sm";
        }

        // Update ECharts
        chartDataTime.push(frame.t !== undefined ? frame.t.toFixed(2) : "");
        chartDataVel.push(frame.v);

        if (chartDataTime.length > 100) {
          chartDataTime.shift();
          chartDataVel.shift();
        }

        // Throttle chart updates slightly to prevent layout thrashing on fast sims
        let now = Date.now();
        if (!window.lastChartUpdate || now - window.lastChartUpdate > 100) {
          updateChart();
          window.lastChartUpdate = now;
        }
      }

      function buildFinalBadges(data) {
        const regimeBadge = document.getElementById("hud-regime-badge");
        const expBadge = document.getElementById("hud-exp-badge");
        document.getElementById("hud-scenario").innerText = data.name;

        // --- INJECT ALL DATA INTO STATISTICS PANEL ---
        for (const key in data) {
          if (
            key === "drop_frames" ||
            key === "pen_frames" ||
            key === "target_layers"
          )
            continue;

          let val = data[key];
          if (typeof val === "number") {
            val = val % 1 === 0 ? val.toString() : val.toFixed(4);
          }

          const el = document.getElementById("stat-" + key);
          if (el) {
            el.innerText = val;
          }
        }
        // ---------------------------------------------

        // Reset yield mark
        document.getElementById("bar-yield-mark").style.left = "100%"; // Assuming bar max is yield * 1.2

        // Walker-Wasley shock initiation telemetry (peak values, static per scenario)
        document.getElementById("hud-shock-pressure").innerText =
          (data.shock_pressure_gpa_peak || 0).toFixed(2) + " GPa";
        document.getElementById("hud-shock-ratio").innerText =
          Math.min(100, data.shock_prob || 0).toFixed(0) + "%";

        // Regime / outcome text straight from the C++ physics engine (previously computed but
        // never surfaced in the UI)
        document.getElementById("hud-regime-text").innerText =
          (data.regime || "-") +
          (data.summary ? " \u2014 " + data.summary : "");

        // Reset phase/DIF/rod-length displays for the newly selected scenario
        document.getElementById("hud-phase").innerText = data.is_kinetic
          ? "KINETIC APPROACH"
          : "RIGID";
        document.getElementById("hud-dif").innerText = "1.00x";
        document.getElementById("hud-length").innerText =
          (data.proj_length || 0).toFixed(2) + " m";

        if (data.is_kinetic) {
          regimeBadge.innerText = "HYPERVELOCITY KINETIC ROD";
          regimeBadge.className =
            "px-3 py-2 rounded text-center text-[11px] font-black tracking-widest uppercase bg-purple-500/20 text-purple-400 border border-purple-500/50 shadow-[0_0_15px_rgba(168,85,247,0.5)] pulse-active";
          expBadge.innerText = "PAYLOAD: ZERO EXPLOSIVE MASS";
          expBadge.className =
            "px-3 py-1.5 rounded text-center text-[10px] font-bold tracking-widest bg-slate-800/80 text-slate-300 border border-slate-700";

          projectile.material.metalness = 0.5;
          projectile.material.color.setHex(0xa855f7);
        } else if (data.fail || !data.exp_survives) {
          regimeBadge.innerText = data.fail ? "CASING SHATTER" : "FUZE FAILURE";
          regimeBadge.className =
            "px-3 py-2 rounded text-center text-[11px] font-black tracking-widest uppercase bg-rose-500/20 text-rose-400 border border-rose-500/50 shadow-[0_0_15px_rgba(244,63,94,0.5)] pulse-active";
          expBadge.innerText = data.fail
            ? "PAYLOAD DESTROYED"
            : "EXPLOSIVE CHARGE FAILED";
          expBadge.className =
            "px-3 py-1.5 rounded text-center text-[10px] font-bold tracking-widest bg-rose-950/60 text-rose-300 border border-rose-800/60";
        } else {
          regimeBadge.innerText = "RIGID DRILL PENETRATION";
          regimeBadge.className =
            "px-3 py-2 rounded text-center text-[11px] font-black tracking-widest uppercase bg-emerald-500/20 text-emerald-400 border border-emerald-500/50 shadow-[0_0_15px_rgba(16,185,129,0.5)] pulse-active";
          expBadge.innerText = "PAYLOAD SURVIVED";
          expBadge.className =
            "px-3 py-1.5 rounded text-center text-[10px] font-bold tracking-widest bg-emerald-950/60 text-emerald-300 border border-emerald-800/60";
        }
      }

      function clearGroup(group) {
        while (group.children.length > 0) {
          const child = group.children[0];
          if (child.geometry) child.geometry.dispose();
          if (child.material) {
            if (Array.isArray(child.material))
              child.material.forEach((m) => m.dispose());
            else child.material.dispose();
          }
          group.remove(child);
        }
      }

      function createCraterGeometry(depth) {
        const points = [];
        const r_wide = currentData ? currentData.crater_wide_radius : 4.5;
        const r_narrow = currentData ? currentData.crater_narrow_radius : 1.0;
        const shallow_depth = Math.min(depth, 3.5);

        // Spline smoothing could go here, for now linear interpolation points
        points.push(new THREE.Vector2(r_wide, 0.1));
        points.push(new THREE.Vector2(r_narrow, -shallow_depth));
        points.push(new THREE.Vector2(r_narrow, -depth));
        points.push(new THREE.Vector2(0, -depth));
        return new THREE.LatheGeometry(points, 64);
      }

      function selectScenario(index, manualClick = true) {
        if (!scenarios[index]) return;
        TWEEN.removeAll(); // Clear running UI/Camera animations
        stopAnthem(); // Stop any running national anthem sound

        currentData = scenarios[index];
        document.querySelectorAll(".scenario-btn").forEach((btn, i) => {
          if (i === index) {
            btn.className =
              "scenario-btn px-4 py-1.5 rounded-full text-xs font-bold whitespace-nowrap transition-all duration-200 bg-cyan-500 text-slate-950 shadow-[0_0_15px_rgba(6,182,212,0.6)] scale-105";
          } else {
            btn.className =
              "scenario-btn px-4 py-1.5 rounded-full text-xs font-semibold whitespace-nowrap transition-all duration-200 bg-slate-800/80 hover:bg-cyan-500/20 hover:text-cyan-300 text-slate-300 border border-slate-700/60";
          }
        });

        let maxAlt = 0;
        if (currentData.drop_frames && currentData.drop_frames.length > 0) {
          maxAlt = Math.abs(currentData.drop_frames[0].y);
        }

        // Always clear and rebuild, properly disposing of memory
        clearGroup(targetLayersGroup);
        clearGroup(cratersGroup);
        clearGroup(airGroup);

        // Build Air Volume and Dust Particles
        let effectiveAlt = maxAlt > 0 ? maxAlt : 60;
        const airGeo = new THREE.BoxGeometry(100, effectiveAlt, 100);
        const airMat = new THREE.MeshPhysicalMaterial({
          color: 0x0284c7,
          transparent: true,
          opacity: 0.05,
          transmission: 0.9,
          roughness: 0.1,
          depthWrite: false,
          side: THREE.DoubleSide,
        });
        airBox = new THREE.Mesh(airGeo, airMat);
        airBox.position.y = effectiveAlt / 2;
        airGroup.add(airBox);

        // Dust particles (falling flakes with barometric altitude density gradient)
        const maxH = effectiveAlt + 30;
        const scaleK = 2.2 / maxH;
        const sampleAltitude = () => {
          const u = Math.random();
          return -Math.log(1 - u * (1 - Math.exp(-2.2))) / scaleK;
        };

        const dustGeo = new THREE.BufferGeometry();
        const dustVerts = [];
        for (let i = 0; i < 2500; i++) {
          dustVerts.push(
            (Math.random() - 0.5) * 150,
            sampleAltitude(),
            (Math.random() - 0.5) * 150,
          );
        }
        dustGeo.setAttribute(
          "position",
          new THREE.Float32BufferAttribute(dustVerts, 3),
        );
        const dustMat = new THREE.PointsMaterial({
          color: 0xbae6fd,
          size: 0.8,
          transparent: true,
          opacity: 0.6,
        });
        ambientDustParticles = new THREE.Points(dustGeo, dustMat);
        airGroup.add(ambientDustParticles);

        let currentY = 0;
        if (currentData.target_layers && currentData.target_layers.length > 0) {
          currentData.target_layers.forEach((layer) => {
            const thickness = Math.max(2, Math.min(60, layer.thickness));
            const blockGeom = new THREE.BoxGeometry(32, thickness - 0.05, 32); // 0.05 gap

            let color = 0x334155;
            let rough = 0.8;
            let metal = 0.1;
            if (layer.density < 2000) {
              color = 0x5c4033;
              rough = 1.0;
              metal = 0.0;
            } // Dirt
            else if (layer.density > 2600) {
              color = 0x1e293b;
              rough = 0.4;
              metal = 0.3;
            } // Hard rock/concrete

            const blockMat = new THREE.MeshStandardMaterial({
              color: color,
              transparent: true,
              opacity: 0.6,
              roughness: rough,
              metalness: metal,
              depthWrite: false,
            });
            const blockMesh = new THREE.Mesh(blockGeom, blockMat);
            blockMesh.position.set(0, currentY - thickness / 2, 0);
            blockMesh.receiveShadow = true;

            const edges = new THREE.EdgesGeometry(blockGeom);
            const line = new THREE.LineSegments(
              edges,
              new THREE.LineBasicMaterial({
                color: 0x475569,
                linewidth: 1.0,
                transparent: true,
                opacity: 0.4,
              }),
            );
            blockMesh.add(line);

            targetLayersGroup.add(blockMesh);
            currentY -= thickness;
          });
        }

        rebuildRulers(maxAlt);

        // Reset graph
        chartDataTime = [];
        chartDataVel = [];
        updateChart();
        window.lastChartUpdate = 0;

        // Red glowing hole/tunnel as requested by user
        const craterMat = new THREE.MeshStandardMaterial({
          color: 0xef4444,
          emissive: 0xb91c1c,
          emissiveIntensity: 2.5,
          roughness: 0.4,
          metalness: 0.2,
          side: THREE.DoubleSide,
        });
        activeCrater = new THREE.Mesh(createCraterGeometry(0.1), craterMat);
        activeCrater.visible = false;
        cratersGroup.add(activeCrater);

        // Reset Projectile Geometry
        if (!currentData.is_kinetic) {
          projectile.geometry.dispose();
          let pRadius = currentData.proj_diameter / 2.0;
          projectile.geometry = createGBU57Geometry(
            pRadius,
            currentData.proj_length,
          );
          projectile.material.metalness = 0.3;
          projectile.material.color.setHex(0x00ffff);
          projectile.material.emissive.setHex(0x00ffff);
          projectile.material.emissiveIntensity = 10.0;
        } else {
          projectile.material.emissive.setHex(0x9333ea); // Purple glow for kinetic
          projectile.material.emissiveIntensity = 10.0;
        }
        projectile.scale.set(1, 1, 1);
        projectile.position.set(0, maxAlt > 0 ? maxAlt : 50, 0);
        // Aircraft release: start 100% horizontal (pitched 90 degrees / PI / 2), exactly like B-2 drop
        projectile.rotation.set(0, 0, Math.PI / 2.0);
        projectile.visible = true;

        // Reset Effect States fully
        machCone.visible = false;
        shockwave.visible = false;
        shockwave.scale.set(1, 1, 1);
        shockwave.material.opacity = 0.6;

        explosionSphere.visible = false;
        explosionSphere.scale.set(0.1, 0.1, 0.1);
        explosionSphere.material.opacity = 0.9;

        boomRing.visible = false;
        boomRing.scale.set(1, 1, 1);
        boomRing.material.opacity = 0.9;

        buildFinalBadges(currentData);

        animState = "PRE_DELAY";
        simTime = 0;
        prevFrame = null;
        explosionTriggered = false;
        cameraShake = 0;
      }

      function onWindowResize() {
        camera.aspect = window.innerWidth / window.innerHeight;
        camera.updateProjectionMatrix();
        renderer.setSize(window.innerWidth, window.innerHeight);
        composer.setSize(window.innerWidth, window.innerHeight);
      }

      function getInterpolatedFrame(frames, t) {
        if (frames.length === 0) return null;
        if (t <= frames[0].t) return frames[0];
        if (t >= frames[frames.length - 1].t) return frames[frames.length - 1];

        let idx = frames.findIndex((f) => f.t >= t);
        if (idx === 0) idx = 1;

        const f0 = frames[idx - 1];
        const f1 = frames[idx];
        const factor = (t - f0.t) / (f1.t - f0.t);

        return {
          t: t,
          y: THREE.MathUtils.lerp(f0.y, f1.y, factor),
          v: THREE.MathUtils.lerp(f0.v, f1.v, factor),
          m: THREE.MathUtils.lerp(f0.m, f1.m, factor),
          p:
            f0.p !== undefined
              ? THREE.MathUtils.lerp(f0.p, f1.p, factor)
              : undefined,
          g:
            f0.g !== undefined
              ? THREE.MathUtils.lerp(f0.g, f1.g, factor)
              : undefined,
          h:
            f0.h !== undefined
              ? THREE.MathUtils.lerp(f0.h, f1.h, factor)
              : undefined,
          dif:
            f0.dif !== undefined
              ? THREE.MathUtils.lerp(f0.dif, f1.dif, factor)
              : undefined,
          rl:
            f0.rl !== undefined
              ? THREE.MathUtils.lerp(f0.rl, f1.rl, factor)
              : undefined,
          ob:
            f0.ob !== undefined
              ? THREE.MathUtils.lerp(f0.ob, f1.ob, factor)
              : undefined,
          obliquity_deg:
            f0.obliquity_deg !== undefined
              ? THREE.MathUtils.lerp(f0.obliquity_deg, f1.obliquity_deg, factor)
              : f0.ob !== undefined
                ? THREE.MathUtils.lerp(f0.ob, f1.ob, factor)
                : undefined,
          aoa_deg:
            f0.aoa_deg !== undefined
              ? THREE.MathUtils.lerp(f0.aoa_deg, f1.aoa_deg, factor)
              : undefined,
          sb: factor < 0.5 ? f0.sb : f1.sb,
          e: factor < 0.5 ? f0.e : f1.e,
        };
      }

      function animate(time) {
        requestAnimationFrame(animate);
        TWEEN.update(time);

        let dt = clock.getDelta();
        if (dt > 0.1) dt = 0.1; // Cap delta to prevent huge jumps

        if (ambientDustParticles && airBox) {
          const positions =
            ambientDustParticles.geometry.attributes.position.array;
          const maxH = airBox.geometry.parameters.height + 30;
          const scaleK = 2.2 / maxH;

          for (let i = 1; i < positions.length; i += 3) {
            const y = positions[i];
            const airDensityFactor = Math.exp(-scaleK * y);
            // Slower terminal fall velocity near ground (dense air), faster fall at high altitude (thin air)
            const fallSpeed = 3.0 + 6.0 * (1.0 - airDensityFactor);

            positions[i] -= dt * fallSpeed;
            if (positions[i] < 0) {
              const u = Math.random();
              positions[i] = -Math.log(1 - u * (1 - Math.exp(-2.2))) / scaleK;
            }
          }
          ambientDustParticles.geometry.attributes.position.needsUpdate = true;
        }

        if (animState === "PRE_DELAY") {
          simTime += dt;
          if (simTime > 1.0) {
            animState =
              currentData.drop_frames && currentData.drop_frames.length > 0
                ? "DROPPING"
                : "PENETRATING";

            // Play USA National Anthem as bomb drop animation begins!
            playAnthem();

            if (animState === "DROPPING") {
              simTime = currentData.drop_frames[0].t;
            } else if (
              currentData.pen_frames &&
              currentData.pen_frames.length > 0
            ) {
              simTime = currentData.pen_frames[0].t;
              chartDataTime = [];
              chartDataVel = [];
            } else {
              simTime = 0;
            }
          }
        } else if (animState === "DROPPING") {
          simTime += dt * simSpeedMultiplier;
          const maxTime =
            currentData.drop_frames[currentData.drop_frames.length - 1].t;

          if (simTime < maxTime) {
            const frame = getInterpolatedFrame(
              currentData.drop_frames,
              simTime,
            );
            projectile.position.y = frame.y;

            // 100% Physically-based aerodynamic pitch alignment:
            // Fin-stabilized flight path angle of attack theta = atan2(vx, |vy|)
            const maxDropAlt =
              currentData &&
              currentData.drop_frames &&
              currentData.drop_frames.length > 0
                ? Math.abs(currentData.drop_frames[0].y)
                : 60;
            // Aerodynamic free-fall pitch rotation:
            // Spawns 100% horizontal (PI/2 = 90 deg) matching aircraft release,
            // then aerodynamically rotates pitch smoothly down to vertical (0 deg) as it accelerates toward ground
            const dropProgress = Math.max(
              0,
              Math.min(1.0, 1.0 - frame.y / maxDropAlt),
            );
            const pitchRad =
              frame.pr !== undefined
                ? frame.pr
                : (Math.PI / 2.0) * (1.0 - Math.pow(dropProgress, 0.75));
            projectile.rotation.z = pitchRad;

            if (frame.sb === true) {
              boomRing.visible = true;
              // boomRing.position.copy(projectile.position);

              // Match projectile pitch rotation angle
              boomRing.rotation.z = projectile.rotation.z;

              // Rotate offset vector around Z axis so Mach cone stays attached to nose tip as bomb rotates
              const offsetLen = currentData.proj_length / 2.0 - 1.8;
              boomRing.position.x =
                projectile.position.x -
                Math.sin(projectile.rotation.z) * offsetLen;
              boomRing.position.y =
                projectile.position.y +
                Math.cos(projectile.rotation.z) * offsetLen;

              boomRing.scale.set(1, 1, 1);
              boomRing.material.opacity = 1.0;
              // Faster/more energetic booms for higher Mach numbers (physics-derived rate)
              boomRingGrowthRate = 8.0 + Math.min(30.0, frame.m) * 1.2;
            }

            // 100% Physically-based Mach Cone Generation: Velocity + Aerodynamic Friction + Air Density
            if (frame.v > 343.0 && frame.m > 1.0) {
              machCone.visible = true;

              // Local atmospheric air density ratio (highest at ground level y=0, decaying exponentially with altitude)
              const scaleK = 2.2 / (maxDropAlt + 30);
              const airDensityFactor = Math.exp(-scaleK * Math.max(0, frame.y));

              // Velocity/Mach expansion factor (0 at Mach 1.0, max at Mach 1.7+)
              const velMachFactor = Math.min(1.0, (frame.m - 1.0) / 0.7);

              // Combined Physical Intensity: Dynamic Pressure & Air Friction (q = 1/2 * rho * v^2)
              const machIntensity =
                velMachFactor * (0.35 + 0.65 * airDensityFactor);

              if (machCone.children && machCone.children.length >= 3) {
                machCone.children[0].material.opacity = 0.35 * machIntensity;
                machCone.children[1].material.opacity = 0.08 * machIntensity;
                machCone.children[2].material.opacity = 0.3 * machIntensity;
              }

              // Match projectile pitch rotation angle
              machCone.rotation.z = projectile.rotation.z;

              // Rotate offset vector around Z axis so Mach cone stays attached to nose tip as bomb rotates
              const offsetLen = currentData.proj_length / 2.0 - 1.8;
              machCone.position.x =
                projectile.position.x -
                Math.sin(projectile.rotation.z) * offsetLen;
              machCone.position.y =
                projectile.position.y +
                Math.cos(projectile.rotation.z) * offsetLen;

              // Dynamically scale Mach cone angle (sin(alpha) = 1/M): higher Mach = narrower cone
              const machAngleFactor = Math.max(
                0.35,
                Math.min(1.2, 1.4 / Math.max(1.01, frame.m)),
              );
              machCone.scale.set(machAngleFactor, 1.0, machAngleFactor);
            } else {
              machCone.visible = false;
            }

            updateHUD(frame);
            prevFrame = frame;
          } else {
            animState = "PENETRATING";
            machCone.visible = false;

            // Trigger ground impact shockwave sphere (driven 100% by kinetic energy = 1/2 * m * v^2)
            // Kinetic shock energy is computed and exported from the C++ backend simulation engine
            const kineticShockJoules = currentData.kinetic_shock_joules || 0.0;

            // Energy scale factor for sphere radius and expansion rate
            const keScale = Math.max(
              1.0,
              Math.pow(kineticShockJoules / 1e8, 0.333),
            );

            shockwave.visible = false;

            if (currentData.pen_frames && currentData.pen_frames.length > 0) {
              simTime = currentData.pen_frames[0].t;
            } else {
              simTime = 0;
            }
            prevFrame = null;
            cameraShake = currentData.camera_shake_magnitude; // Physically derived camera shake
          }
        } else if (animState === "PENETRATING") {
          if (!currentData.pen_frames || currentData.pen_frames.length === 0) {
            animState = "EXPLODING";
            simTime = 0;
          } else {
            const penStart = currentData.pen_frames[0].t;
            const penEnd =
              currentData.pen_frames[currentData.pen_frames.length - 1].t;
            const penDuration = penEnd - penStart;
            // Force penetration animation to take at least 5.0 seconds of real time for visibility
            const overrideTimeScale = penDuration > 0 ? penDuration / 5.0 : 1.0;
            simTime += dt * overrideTimeScale * simSpeedMultiplier;

            const maxTime =
              currentData.pen_frames[currentData.pen_frames.length - 1].t;

            if (simTime < maxTime) {
              const frame = getInterpolatedFrame(
                currentData.pen_frames,
                simTime,
              );

              // 1. WAPM Erosion (Rod Shrinking)
              const currentLength =
                frame.rl !== undefined ? frame.rl : currentData.proj_length;
              projectile.scale.y = currentLength / currentData.proj_length;
              projectile.position.y = -frame.y + currentLength / 2.0;

              // 2. C++ Hydrocode Obliquity & Trajectory Bending Dynamics
              // Read exact C++ simulation obliquity/refraction angle (obliquity_deg or ob)
              const oblDeg =
                frame.obliquity_deg !== undefined
                  ? frame.obliquity_deg
                  : frame.ob || 0;
              const aoaDeg = frame.aoa_deg || 0;

              // Total orientation angle = C++ Obliquity Trajectory Bending + Angle of Attack
              const totalAngleRad = (oblDeg + aoaDeg) * (Math.PI / 180);

              projectile.rotation.z = totalAngleRad;
              activeCrater.rotation.z = totalAngleRad;

              // 3. Thermal Ablation & Friction Heat Planck Blackbody Radiation
              const tempVal = frame.h !== undefined ? frame.h : 20;
              // If temperature is reported in Celsius, convert to Kelvin
              const tempKelvin = tempVal < 200 ? tempVal + 273.15 : tempVal;
              const baseColorHex = currentData.is_kinetic ? 0xa855f7 : 0x00ffff;

              const thermoColor = computePlanckBlackbodyColor(
                tempKelvin,
                baseColorHex,
              );
              projectile.material.emissive.copy(thermoColor);

              // Stefan-Boltzmann Law emissive radiation intensity (scaling with T^4)
              const tempNorm = Math.max(0, (tempKelvin - 300) / 1500);
              projectile.material.emissiveIntensity =
                2.0 + Math.pow(tempNorm, 3.0) * 18.0;

              // 5. Shock Stress & G-Force Tremors
              const gForce = frame.g || 0;
              const jitter = gForce / 15000.0; // e.g. 15000G = 1.0 magnitude jitter
              projectile.position.x = (Math.random() - 0.5) * jitter;
              projectile.position.z = (Math.random() - 0.5) * jitter;

              if (
                (currentData.shock_damage_prob_percent || 0) > 50.0 &&
                Math.random() > 0.8
              ) {
                // Flicker the projectile to white briefly to show intense shock stress
                projectile.material.color.setHex(0xffffff);
              } else {
                projectile.material.color.setHex(baseColorHex);
              }

              activeCrater.visible = true;
              activeCrater.geometry.dispose();
              activeCrater.geometry = createCraterGeometry(Math.abs(frame.y));

              // Volumetric Dust Emission
              if (dustParticles) {
                const pPos = projectile.position;
                for (let i = 0; i < 20; i++) {
                  // spawn/move 20 particles per frame
                  const idx = Math.floor(Math.random() * 1000);
                  const dummy = new THREE.Object3D();
                  // Emit from around the projectile head
                  dummy.position.set(
                    pPos.x + (Math.random() - 0.5) * 4.0,
                    pPos.y - Math.random() * 2.0,
                    pPos.z + (Math.random() - 0.5) * 4.0,
                  );
                  const scale = Math.random() * 2.0 + 0.5;
                  dummy.scale.set(scale, scale, scale);
                  dummy.updateMatrix();
                  dustParticles.setMatrixAt(idx, dummy.matrix);
                }
                dustParticles.instanceMatrix.needsUpdate = true;
              }

              updateHUD(frame);
              prevFrame = frame;
            } else {
              animState = "PRE_EXPLOSION";
              simTime = 0;
            }
          }
        } else if (animState === "PRE_EXPLOSION") {
          simTime += dt;
          if (simTime > 1.0) {
            animState = "EXPLODING";
            simTime = 0;
          }
        } else if (animState === "EXPLODING") {
          simTime += dt;

          if (!explosionTriggered) {
            explosionTriggered = true;
            if (currentData.is_kinetic) {
              projectile.material.color.setHex(0xc084fc);
              projectile.material.emissive.setHex(0x581c87);
              activeCrater.material.color.setHex(0xa855f7);
              activeCrater.material.emissive.setHex(0x7e22ce);
            } else if (currentData.fail || !currentData.exp_survives) {
              projectile.scale.set(1.8, 0.4, 1.8);
              projectile.material.color.setHex(0xf87171);
              projectile.material.emissive.setHex(0x7f1d1d);
              activeCrater.material.color.setHex(0xef4444);
              activeCrater.material.emissive.setHex(0xb91c1c);
            } else {
              explosionSphere.visible = true;
              explosionSphere.position.copy(projectile.position);
              projectile.visible = false;

              // Detonation Temperature & Explosive Type Color Calibration:
              // PBXN-109 / Tritonal (~3000 K): Intense Fiery Orange/Yellow (0xff7700)
              // AFX-757 / High-Temp Aluminized (~4000 K+): White-Hot Blinding Incandescence (0xfffbeb)
              const expMass = currentData.explosive_mass || 2400.0;
              const detTempK = 3400.0; // Hardcoded default since detonation_temp_k is not provided

              let expColor = new THREE.Color(0xf97316);
              if (detTempK > 3800) {
                expColor.setHex(0xfffbeb); // White hot high-temp aluminized payload
              } else if (detTempK > 3200) {
                expColor.setHex(0xfb923c); // Bright orange/yellow detonation flame
              } else {
                expColor.setHex(0xd97706); // Deep amber/red standard HE flame
              }

              explosionSphere.material.color.copy(expColor);
              explosionSphere.material.emissive.copy(expColor);
              explosionSphere.material.emissiveIntensity = 5.0;
            }
          }

          if (explosionSphere.visible) {
            // Explosive payload shockwave yield is computed and exported from the C++ backend simulation engine
            const totalExplosiveYield =
              currentData.total_explosive_yield || 0.0;

            // Scale the explosion based directly on the actual computed total yield
            const maxScale = Math.max(
              5.0,
              Math.min(50.0, totalExplosiveYield / 2.5e8),
            ); // Sourced directly from C++ yield/mass logic

            // Growth rate scaled by the target size itself, so larger explosions (more explosive
            // mass) don't take proportionally longer to reach full scale than smaller ones.
            const explosionGrowthRate = Math.max(4.0, maxScale * 1.25);
            explosionSphere.scale.addScalar(dt * explosionGrowthRate);
            if (explosionSphere.scale.x > maxScale) {
              explosionSphere.material.opacity -= dt * 2.0;
            }
            if (explosionSphere.material.opacity <= 0) {
              explosionSphere.visible = false;
              animState = "DONE";
              simTime = 0;
              stopAnthem(); // Stop anthem when animation completes
            }
          } else if (shockwave.visible) {
            // Growth rate scaled by the physically-derived camera shake magnitude (kinetic energy)
            const shockwaveGrowthRate =
              10.0 + currentData.camera_shake_magnitude * 10.0;
            shockwave.scale.addScalar(dt * shockwaveGrowthRate);
            shockwave.material.opacity -= dt * 1.0;
            if (simTime > 1.5) {
              shockwave.visible = false;
              animState = "DONE";
              simTime = 0;
              stopAnthem(); // Stop anthem when animation completes
            }
          } else {
            if (simTime > 1.0) {
              animState = "DONE";
              simTime = 0;
              stopAnthem(); // Stop anthem when animation completes
            }
          }
        } else if (animState === "DONE") {
          simTime += dt;
          if (simTime > 2.0) {
            animState = "FINISHED";
          }
        }

        if (boomRing.visible) {
          boomRing.scale.addScalar(dt * boomRingGrowthRate);
          boomRing.material.opacity -= dt * 1.5;
          if (boomRing.material.opacity <= 0) boomRing.visible = false;
        }

        if (shockwave.visible) {
          shockwave.rotation.y += dt * 2;
          shockwave.rotation.x += dt;
        }

        if (followCam) {
          const delta = new THREE.Vector3().subVectors(
            projectile.position,
            controls.target,
          );
          camera.position.add(delta);
          controls.target.copy(projectile.position);
        }

        controls.update();

        // Apply camera shake temporarily before rendering
        let shakeOffset = new THREE.Vector3();
        if (cameraShake > 0) {
          shakeOffset.set(
            (Math.random() - 0.5) * cameraShake * 6,
            (Math.random() - 0.5) * cameraShake * 6,
            0,
          );
          camera.position.add(shakeOffset);
          cameraShake -= dt * 1.5;
        }

        composer.render(); // Use composer instead of renderer for Bloom

        // Revert shake offset so it doesn't drift
        if (shakeOffset.x !== 0 || shakeOffset.y !== 0) {
          camera.position.sub(shakeOffset);
        }
      }

      window.onload = init;
    </script>

  </body>
</html>

Analyzed environment_physics.cpp:L1-261
Analyzed simulation.cpp:L1-450
Analyzed telemetry_exporter.cpp:L1-450
Analyzed simulation.cpp:L451-1028
Analyzed main.cpp:L1-395
Analyzed telemetry_exporter.cpp:L451-622
Analyzed simulation.hpp:L44-120
Analyzed visualizer_template_light.html:L450-650
Ran check visualizer JS stat bindings
Ran check JS stat population loop

The architecture (RK4 integration, US Standard Atmosphere 1976, G7 Mach-dependent drag blended into modified-Newtonian hypersonic flow, Tate-Bernoulli erosion, Walker-Wasley shock initiation, and a self-contained Three.js/ECharts 3D telemetry viewer) is genuinely cool and well-structured.

That said, inspecting your output against the C++ code turned up **several real physics, wiring, and UI bugs** that are silently corrupting this run.

---

### 1. Critical Bugs Directly Affecting This Run

1. **Silent struct field-shift bug in interactive mode (dropped your `240 m/s` velocity!)**
   - [simulation.hpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/include/penetration/versionOne/simulation.hpp#L45-L53) defines `ImpactScenario` with `bombers_horizontal_velocity` as field #3, before `velocity`.
   - [main.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/main.cpp#L370-L375) brace-initializes it with 6 positional arguments (`{name, alt, initial_velocity, fpa, obliquity, aoa}`), shifting everything after altitude by one slot:
     - `initial_velocity` (`240`) landed in `bombers_horizontal_velocity` (never read by drop physics).
     - `fpa` (`0`) landed in `velocity` → the projectile dropped from **rest** (`v = 0`, `Vx = 0.0` at impact).
     - `obliquity` → `flight_path_angle`, `aoa` → `obliquity_angle`, and `angle_of_attack` is permanently `0`.
   - Fix: use C++20/23 designated initializers (`.velocity = initial_velocity`, etc.).

2. **Double-counted dynamic concrete strength cuts depth roughly in half (`4.66 m`, `-3,190 G`)**
   - [simulation.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/simulation.cpp#L745-L781) multiplies `baseStrength` (`43 MPa`) by CEB-FIP `DIF` (`~3.73×` → `160.6 MPa`), then plugs that amplified value into Forrestal's `S = 82.6 * fc_mpa^(-0.544)`.
   - Forrestal's empirical `S` factor is calibrated against **static unconfined `f_c'`** and already accounts for high strain-rate hardening and confinement. Multiplying by CEB-FIP `DIF` first inflates static cavity resistance from `~418 MPa` to `~837 MPa` (~2× too high, roughly halving depth from ~8.5–9 m to `4.66 m` and doubling deceleration to `3,190 G`).

3. **Prompted inputs silently ignored by the physics engine**
   - **Atmosphere:** [main.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/main.cpp#L315-L323) prompts for air density, pressure, temperature, and speed of sound, but [simulation.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/simulation.cpp#L995) discards them (`(void)atmos;`) and always uses US Standard Atmosphere 1976.
   - **Target Hugoniot & thermal properties** (`hugoniot_c0`, `hugoniot_s`, `specific_heat`, `melting_point`, `heat_of_fusion`) and **`bomber_totalMass`** are also collected in prompts but unused in `simulation.cpp`.

4. **Unphysical `1.5 G` horizontal braking + `-0` in JSON**
   - [simulation.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/simulation.cpp#L168-L173) applies a hardcoded `1.5 G` horizontal deceleration (`guidance_pull`) to force `vx → 0` on every drop, and line 269 computes `-0.0 * 1.5 = -0.0`, producing `"gp":-0` in every `drop_frames` entry.

5. **Unit trap on Explosive Energy (`4.5` vs `4.5e6`)**
   - You typed `4.5` instead of `4.5e6` for `Explosive Energy (j/kg)`, giving `"yield": 2700` (`2.7 kJ`, firecracker energy instead of `2.7 GJ`). Prompting in **`MJ/kg`** (consistent with `GPa` and `MPa` in the other prompts) avoids this completely.

---

### 2. Telemetry, Output & Visualizer Bugs

- **`"Subsonic Mach 1.4"` in ASCII visualization:** [telemetry_exporter.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/telemetry_exporter.cpp#L373) hardcodes the string `"Subsonic"` for the intact rigid-penetration branch regardless of Mach number.
- **Negative final velocity/Mach:** Last `pen_frames` entry has `"v": -0.03145, "m": -9.24e-05` — unlike atmospheric impact interpolation, ground penetration doesn't interpolate/clamp at `v = 0`.
- **1-step timestamp lag:** Both drop and penetration loops integrate one `dt` step _before_ pushing `frame.time = t`, so `t = 0` already shows `v = 0.0981 m/s` (drop) and `y = 0.00472 m` (penetration).
- **Broken/stale JSON summary fields:**
  - `"final_rod_length": 0` for an intact 6.2 m projectile ([simulation.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/simulation.cpp#L879) only sets it if `erosion_active`).
  - `"average_density": 0` — computed locally in `postPenetrationCraterProfiling()` ([simulation.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/simulation.cpp#L391)) and never assigned to `res.average_density`.
  - `"dynamic_increase_factor": 1.18348` — overwritten every RK4 substep ([simulation.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/simulation.cpp#L746)), so it reports the near-zero-velocity end value instead of peak DIF (`3.73`).
  - **Missing JSON escaping** in [telemetry_exporter.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/telemetry_exporter.cpp#L151-L177): quotes/backslashes in custom names will break JSON/HTML parsing.
  - **Interactive salvo bug:** [main.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/main.cpp#L379-L382) doesn't write back `object = simulator.getTarget()` between scenarios (JSON mode at line 128 does).
- **3D HTML Visualizer bugs** ([visualizer_template_light.html](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/assets/versionOne/visualizer_template_light.html#L398-L717)):
  - Duplicate `id="stat-previous_strike_depth"` (lines 428 and 665).
  - `stat-pressure`, `stat-depth`, `stat-total_explosive_yield`, and `stat-premature_detonation` never populate because the JS loop looks up `"stat-" + key` ([line 1664](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/assets/versionOne/visualizer_template_light.html#L1664)) while the JSON emits `cumulative_breach_depth`, `yield`, `fail`, and no top-level `pressure`.
  - Table column width in [telemetry_exporter.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/MOP-Simulator/backend/src/simulation/penetration/versionOne/telemetry_exporter.cpp#L507) (`setw(30)`) is shorter than `"Rigid Penetration (Crater+Tunnel)"` (33 chars), colliding into `...Tunnel)Intact`.

---

### 3. Overall Take

The physics pipeline and 3D WebGL visualizer concept are strong and clean to extend — fixing the **`ImpactScenario` field-shift**, removing the **CEB-FIP DIF double-count** on Forrestal `S`, clamping the final stop step, and aligning the **HTML stat IDs / JSON keys** will immediately make the numbers and HUD much more physically faithful and consistent. Also, toning down the EULA wording ("extreme accuracy") while the model is still being validated will keep expectations realistic.
