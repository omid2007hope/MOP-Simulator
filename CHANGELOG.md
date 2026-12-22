# Changelog

All notable changes to **MOP Simulator** are documented in this file.

## [4.0.0] - 2026-12-22

### Physics Kernel (`backend/src/simulation/penetration/versionOne/`)
- Implemented exact 1D Rankine-Hugoniot projectile–target impedance matching using both projectile and target surface `(c0, s)` parameters.
- Fixed `"Target Perforated"` regime being overwritten by `postPenetrationCraterProfiling()`.
- Fixed vertical release (`flight_path_angle = ±90°`) silently zeroing user-supplied initial velocity.
- Replaced binary 0%/100% Walker-Wasley shock damage probability with a continuous sub-threshold Weibull curve (`(S / Ec)^3`, capped at 99.9% below `Ec`, 100% at/above `Ec`).
- Replaced linear crater rim radius cap with Hopkinson-Cranz cube-root scaling (`R_c = k * W^(1/3)`).
- Moved `dynamic_increase_factor` recording outside RK4 trial stages to record accepted-state values only.
- Guaranteed final terminal penetration frame emission so `pen_frames.back().y == actual_penetration_depth`.
- Added divide-by-zero guards for `casing_density`, `elastic_modulus`, `specific_heat`, and `length`.
- Added empty-Enter default parameter handling in interactive CLI (`main.cpp`).
- Unified version identifier via `MOP_SIM_VERSION = "4.0.0"`.

### Bridge, Persistence & AI Pipeline
- Applied `escapeJSON()` to all string fields in `serializeResultToJson()` to prevent malformed stdout JSON lines.
- Emitted `specific_heat`, `melting_point`, and `heat_of_fusion` in `target_layers` JSON.
- Synchronized Mongoose `SimulationResult` schema (`result.js`): added `bombers_horizontal_velocity` and removed 7 unemitted duplicate fields.
- Added boundary physics validation in `config_loader.cpp` and `simulationRunner.js` (e.g., `explosive_mass <= total_mass`, positive physical bounds).
- Aligned `Prompt.js` schema with `config_loader.cpp` (removed unused `PhysicsConstants`, added target thermal fields and `bombers_horizontal_velocity`) and lowered `generateScenario` temperature from `1.5` to `0.95`.

### 3D WebGL Visualizer (`backend/assets/versionOne/visualizer_template_light.html`)
- Upgraded PBR rendering (`ACESFilmicToneMapping`, calibrated bloom, procedural geological strata textures, multi-layered detonation, ballistic debris, trajectory trail).
- Fixed GPU memory leaks and reduced ruler draw calls from 12,000+ meshes to 2 batched `LineSegments`.
- Added 1:1 fidelity upgrades: true-scale target layer thickness (removed `[2, 80] m` clamp), horizontal trajectory integration from `cvx`, live time-dilation indicator (`1:N SLOW-MO`), and per-frame bending/shock stress overlay in ECharts.

### Zenodo & Publication Packaging
- Added root `.zenodo.json` and `CITATION.cff` aligned with `LicenseRef-MopSimulator-Proprietary-2.0`.
- Added `.gitattributes` `export-ignore` rules for clean Zenodo release snapshots.
- Consolidated canonical software paper (`paper/paper.md`, `paper/paper.tex`, `paper/paper.bib`, `paper/paper.txt`).
