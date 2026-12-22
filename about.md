Ran list workspace directory structure
Analyzed README.md:L1-200
Analyzed main.cpp:L1-250
Analyzed main.cpp:L251-395
Analyzed simulation.hpp:L1-200
Ran list Automation and AI files
Ran find JSON config and scenario files
Analyzed server.js:L1-74
Analyzed config_loader.cpp:L1-120
Analyzed config_loader.cpp:L121-159
Analyzed pipeline.js:L1-23
Analyzed research.js:L1-21
Analyzed simulationData.js:L1-23
Analyzed main.jsx:L1-13

### 1. What MOP-Simulator Is

**MOP Simulator** is a C++23 terminal ballistics and earth/concrete penetration physics simulator wrapped in a Node.js + Gemini AI research automation platform ([README.md](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/README.md)).

- **Physics Kernel (`C++23`):** Simulates atmospheric drop (RK4), aerodynamics/Mach drag, two-phase Forrestal cavity expansion, Walker–Anderson hydrodynamic rod erosion (WAPM) at hypervelocity, Hugoniot shock impedance, casing bending/buckling, thermal ablation, and explosive shock-initiation thresholds ([simulation.hpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/include/penetration/versionOne/simulation.hpp)).
- **Outputs:** Prints a structured telemetry report to stdout and generates an interactive `3d_visualizer.html` from the templates in `backend/assets/versionOne/`.

---

### 2. High-Level Architecture

1. **C++23 Physics Engine** — [backend/src/simulation/penetration/versionOne/](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/simulation/penetration/versionOne/main.cpp)
   - Compiled via [backend/Makefile](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/Makefile) (`bin/mop_sim.exe`) or [backend/CMakeLists.txt](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/CMakeLists.txt) (`sim`).
2. **Node.js / Express Orchestrator** — [server.js](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/Automation/versionOne/server.js)
   - Spawns `mop_sim.exe --json-input <file>`, streams telemetry frames into MongoDB, and serves static files (including `3d_visualizer.html`).
3. **Autonomous AI Layer** — [backend/src/AI/versionOne/](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/AI/versionOne/core.js)
   - Uses Gemini to generate scenario hypotheses (JSON configs) and synthesize stored simulation results into academic articles.
4. **Next.js Frontend** — [frontend/](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/frontend/package.json)
   - Currently a minimal scaffold ([main.jsx](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/frontend/src/app/components/home/main.jsx) is empty).

---

### 3. Methods to Run Simulations

| Method                               | How to Run                                            | How It Works                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |
| :----------------------------------- | :---------------------------------------------------- | :----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **1. Direct Interactive App (CLI)**  | Run `backend\bin\mop_sim.exe` with no flags           | Prompts for EULA acceptance, then walks you through entering projectile, single target layer, aircraft, atmosphere, and 1–5 impact scenarios via stdin ([main.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/simulation/penetration/versionOne/main.cpp#L139-L393)).                                                                                                                                                                   |
| **2. Direct JSON Config Mode (CLI)** | `backend\bin\mop_sim.exe --json-input <config.json>`  | Bypasses prompts, loads full config via [config_loader.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/simulation/penetration/versionOne/config_loader.cpp), supports multi-layer targets and sequential damage accumulation, and emits report + `3d_visualizer.html` ([main.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/simulation/penetration/versionOne/main.cpp#L105-L135)). |
| **3. Express API & AI Automation**   | `npm start` in `backend/` (requires MongoDB + `.env`) | Exposes `POST /research` (run simulation from payload), `POST /pipeline` (autonomous AI hypothesis → C++ run → MongoDB loop), and `POST /simulationData` (generate/save article synthesis) via [server.js](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/Automation/versionOne/server.js#L43-L56).                                                                                                                                         |
| **4. Unit & Physics Test Suite**     | `mingw32-make test` in `backend/`                     | Runs 10 C++ validation suites in `backend/tests/versionOne/` (aerodynamics, penetration accuracy, impact/explosive shock, AI vs. interactive parity, stress/perf, etc.).                                                                                                                                                                                                                                                                                                                   |

---

### 4. Scenarios You Can Use

> **Important:** Hardcoded preset scenarios (`simChoice > 1`) were removed ([config_loader.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/simulation/penetration/versionOne/config_loader.cpp#L154-L156)). Every run now uses **`simChoice = 1`** with explicit parameters (missing fields fall back to GBU-57 MOP / B-2 / 60m reinforced concrete defaults).

You can configure any combination of:

- **Atmospheric Drop from Aircraft:** Set `altitude_ft` (e.g., `40000`) and `velocity = 0` (or bomber horizontal velocity) + `Aircraft` & `AtmosphereState` — RK4 integrates the full descent before impact.
- **Direct / Hypervelocity Impact:** Set `altitude_ft = 0` and an explicit initial `velocity` (m/s) to test high-speed / hydrodynamic erosion (`v > 1200 m/s`) or orbital kinetic strikes.
- **Oblique & Non-Zero AoA Impacts:** Vary `obliquity_angle`, `flight_path_angle` (0° horizontal to 90° vertical), and `angle_of_attack` to test ricochet, asymmetric bending moments, and casing failure.
- **Multi-Layer Stratified Targets (JSON mode):** Define an array under `Target.layers` (soil, reinforced concrete with rebar fraction/yield, granite, steel, etc.), each with its own Hugoniot & thermal properties.
- **Multi-Bomb Sequential Strikes ("Shaft Breaker"):**
  - Either pass an explicit `Scenarios` array in JSON, or set `Simulation.numBombs > 1` (auto-labels `"Bomb #1 (Shaft Breaker)"`, `"Bomb #2 (Shaft Direct Strike)"`, etc.).
  - In JSON mode, target state (`object = simulator.getTarget()`) carries over between bombs so each strike penetrates through the already-pulverized depth of prior strikes ([main.cpp](file:///c:/Users/Omid/My%20Work%20Place/Programming/Serious%20Stuff/MOP-Simulator/backend/src/simulation/penetration/versionOne/main.cpp#L118-L125)).
- **Interactive Multi-Test Sweep:** In interactive mode, enter 1–5 scenarios to compare different drop altitudes, velocities, and angles against the same target (note: interactive mode does **not** carry over cumulative target damage between scenarios, unlike JSON mode).

I would like you to test all four scenarios that this project can be run on to see that everything is accurate and nothing is visually fake. There are many apps that show you something to make you believe, but behind it's nothing going on, they are just faking it. I would like you to act as a tester and test all four scenarios yourself. I think the Express API and AI automation requires an API key, so I have to get an API key.
