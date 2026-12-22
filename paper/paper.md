---
title: 'MOP Simulator V4.0.0: A Computational Software Framework for Multi-Phase Atmospheric Descent and Terminal Ballistics in Reinforced Geomaterials'
tags:
  - C++
  - terminal ballistics
  - computational mechanics
  - Rankine-Hugoniot
  - hydrodynamic erosion
  - WebGL visualization
authors:
  - name: Omid Teimory
    orcid: 0009-0006-2568-5853
    affiliation: 1
affiliations:
  - name: Independent Researcher
    index: 1
date: 22 December 2026
bibliography: paper.bib
version: 4.0.0
---

# Summary

**MOP Simulator (V4.0.0)** is a computational software framework written in C++20/23, Node.js, and Three.js WebGL for modeling the coupled atmospheric descent, impact shock loading, and multi-layer geomaterial penetration of high-aspect-ratio penetrators and kinetic rods. Rather than requiring high-performance computing (HPC) 3D Eulerian/Lagrangian hydrocodes for exploratory parameter sweeps, MOP Simulator integrates established 1D and quasi-2D analytical–semi-empirical models into a fast, deterministic, reproducible software pipeline with automated JSON-to-database telemetry ingestion and 1:1 WebGL visualization.

# Statement of Need

Full 3D continuum hydrocodes (such as CTH or ALE3D) provide high-resolution shock physics but demand substantial compute resources, proprietary access, and manual meshing per geometry. Researchers, educators, and computational engineers conducting broad parametric sweeps across release altitudes, nose geometries, obliquity angles, and multi-stratum concrete/rock targets often need a lightweight, auditable mid-fidelity code that exposes every governing equation, intermediate state variable, and numerical boundary. MOP Simulator addresses this need by coupling an explicit C++ numerical kernel with a structured JSON contract, automated MongoDB persistence, and an interactive WebGL telemetry visualizer.

# Software Architecture

The software is organized into four decoupled layers sharing a single canonical JSON contract:

1. **C++20/23 Physics Kernel (`backend/src/simulation/penetration/versionOne/`):**
   - `environment_physics.cpp`: US Standard Atmosphere 1976 piecewise geopotential model, McCoy G7 Mach-dependent drag table with modified-Newtonian hypersonic blending ($M > 5$), CEB-FIP dynamic increase factor (DIF), analytical Tate-Bernoulli interface velocity solver, and release trim kinematics.
   - `simulation.cpp`: Fourth-order Runge-Kutta (RK4) atmospheric descent solver, exact 1D Rankine-Hugoniot projectile–target impedance matching, Walker-Wasley explosive shock initiation criterion, Forrestal rigid crater+tunnel penetration with obliquity bending stress checks, Walker-Anderson hydrodynamic rod erosion (WAPM), thermal softening/mass ablation, and Hopkinson-Cranz cube-root crater scaling.
   - `config_loader.cpp` & `telemetry_exporter.cpp`: Validated JSON ingestion (`--json-input`) and escaped line-delimited JSON export (`serializeResultToJson`) feeding both MongoDB and the standalone HTML visualizer.
2. **Automation & Persistence Layer (`backend/src/Automation/versionOne/`):**
   - Spawns `mop_sim.exe` with timeout protection, validates configuration bounds, streams stdout JSON telemetry into Mongoose schemas (`SimulationResult`, `TargetLayer`, `DropFrame`, `PenetrationFrame`), and links results to driving parameter datasets.
3. **Autonomous Parameter Sweep Layer (`backend/src/AI/versionOne/`):**
   - Optional LLM-driven parameter sweep generator (`Prompt.js`, `aiClient.js`) that emits structured scenario configurations adhering to the C++ loader contract.
4. **1:1 WebGL Telemetry Visualizer (`backend/assets/versionOne/visualizer_template_light.html`):**
   - Renders true-scale target strata, horizontally integrated descent trajectories (`cvx`), Mach condensation cones, rod erosion (`rl`), Planck blackbody thermal radiation, time-dilation ratios (`1:N SLOW-MO`), and dual-axis ECharts velocity/stress curves directly from C++ telemetry frames.

# Governing Physical Models & Validity Envelope

MOP Simulator implements the following peer-reviewed models:

- **Atmosphere:** US Standard Atmosphere 1976 up to $84.852\text{ km}$ geopotential height with isothermal exponential decay above [@us1976].
- **Aerodynamic Drag:** Tabulated G7 reference drag scaled by ogive Caliber Radius Head (CRH) for $M \le 5$, smoothly cosine-blended into modified-Newtonian cone drag for $M \ge 8$ [@mccoy1999].
- **Impact Shock & Initiation:** Exact 1D Rankine-Hugoniot impedance matching solving $\rho_p(c_{0p}+s_p(v-u_p))(v-u_p) = \rho_t(c_{0t}+s_t u_p)u_p$, coupled with the Walker-Wasley critical energy criterion $P^2\tau \ge E_c$ [@walker1969].
- **Rigid Penetration & Strain-Rate Hardening:** Forrestal crater+tunnel resistance [@forrestal1994; @forrestal1996] with CEB-FIP Model Code 1990/2010 compressive dynamic increase factor [@cebfip1990].
- **Hypervelocity Erosion:** Tate-Bernoulli / Walker-Anderson eroding-rod equations when dynamic pressure exceeds casing yield strength [@tate1967; @walker1995].

## Known Limitations

This paper documents the **software implementation and mathematical formulation**; it does **not** claim parity with 3D continuum hydrocodes or certified experimental testing:

1. Penetration is modeled in 1D/quasi-2D; full 3D cavity expansion, spallation, and rebar mesh shear are approximated.
2. Forrestal's empirical $S = 82.6 f_c^{-0.544}$ relation is calibrated for plain concrete ($\sim 20\text{–}100\text{ MPa}$) and is extrapolated when applied to soil, rock, or steel strata.
3. CEB-FIP strain-rate hardening is empirically calibrated up to $\dot{\varepsilon} \approx 300\text{ s}^{-1}$.
4. Thermal softening uses a simplified quadratic homologous-temperature reduction rather than a full coupled Johnson-Cook/Mie-Grüneisen equation of state.
5. Atmospheric descent uses fixed-step RK4 ($\Delta t = 0.01\text{ s}$); ground penetration uses fixed-step RK4 ($\Delta t = 10^{-5}\text{ s}$).

# Verification & Reproducibility

The repository includes C++ verification tests (`backend/tests/versionOne/`) covering aerodynamic drag, penetration mechanics, shock calculations, and telemetry export, alongside automated schema contract checks ensuring 1:1 alignment between C++ JSON output, Mongoose persistence, and WebGL rendering. For strict computational reproducibility, cite the specific **Zenodo Version DOI** corresponding to release tag `v4.0.0`.

# References
