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

const { spawn } = require('child_process');
const path = require('path');
const readline = require('readline');
const fs = require('fs/promises');
const os = require('os');
const crypto = require('crypto');
const ResultModel = require('../model/result/result');

class SimulationRunner {
    /**
     * Executes the C++ simulator with the given AI-generated configuration.
     * Integrates hang protection, OOM streaming to MongoDB, and file-based JSON config.
     * @param {Object} config - The JSON configuration from the AI Client.
     * @param {Object} metadata - { research_title, session_id, rawDataset_id }
     * @returns {Promise<number>} - Resolves with the total number of frames saved.
     */
    _validateConfig(config) {
        if (!config || typeof config !== 'object') {
            throw new Error('Invalid simulation config: expected object');
        }
        if (config.Projectile) {
            const p = config.Projectile;
            if (p.total_mass > 0 && p.explosive_mass > p.total_mass) {
                console.warn('[SimulationRunner] Clamping explosive_mass to total_mass');
                p.explosive_mass = p.total_mass;
            }
        }
        if (!Array.isArray(config.Scenarios) || config.Scenarios.length === 0) {
            if (!config.Scenario) {
                throw new Error('Invalid simulation config: missing Scenarios array');
            }
        }
    }

    async runSimulation(config, metadata) {
        this._validateConfig(config);
        // Create temporary config file
        const tmpId = crypto.randomBytes(8).toString('hex');
        const tmpConfigPath = path.join(os.tmpdir(), `mop_sim_config_${tmpId}.json`);
        await fs.writeFile(tmpConfigPath, JSON.stringify(config));

        return new Promise((resolve, reject) => {
            const simPath = path.resolve(__dirname, '../../../../bin/mop_sim.exe');
            const projectRoot = path.resolve(__dirname, '../../..');

            console.log(`[SimulationRunner] Spawning C++ engine: ${simPath} --json-input`);
            
            // Spawn with --json-input flag
            const simProcess = spawn(simPath, ['--json-input', tmpConfigPath], {
                cwd: projectRoot
            });

            // Hang Protection: 30 second timeout
            const timeout = setTimeout(() => {
                console.error(`[SimulationRunner] Process timed out after 30s! Killing...`);
                simProcess.kill('SIGKILL');
                reject(new Error('Simulation timed out (Infinite loop protection)'));
            }, 30000);

            const rl = readline.createInterface({
                input: simProcess.stdout,
                crlfDelay: Infinity
            });

            simProcess.on('error', (err) => {
                clearTimeout(timeout);
                console.error(`[SimulationRunner] Failed to spawn process: ${err.message}`);
                reject(err);
            });

            simProcess.stderr.on('data', (data) => {
                console.error(`[SIM ERROR]: ${data.toString()}`);
            });

            let totalFrames = 0;
            let chunk = [];
            const CHUNK_SIZE = 1000;
            let streamError = null;


            // Handle lines asynchronously for backpressure support (Prevents Node.js OOM)
            const processStream = (async () => {
                try {
                    for await (const line of rl) {
                        if (line.trim().startsWith('{') && line.trim().endsWith('}')) {
                            try {
                                const frame = JSON.parse(line);
                                // Inject session metadata to prevent cross-contamination
                                frame.research_title = metadata.research_title || 'Unknown';
                                frame.session_id = metadata.session_id || 'Unknown';
                                frame.rawDataset_id = metadata.rawDataset_id ? String(metadata.rawDataset_id) : '';
                                
                                chunk.push(frame);
                                totalFrames++;

                                if (chunk.length >= CHUNK_SIZE) {
                                    await ResultModel.insertMany(chunk);
                                    chunk = [];
                                }
                            } catch (e) {
                                console.warn(`[SimulationRunner] Malformed JSON line skipped (${e.message}): ${line.slice(0, 120)}`);
                            }
                        }
                    }

                    // Insert any remaining frames after stream ends
                    if (chunk.length > 0) {
                        await ResultModel.insertMany(chunk);
                    }
                } catch (err) {
                    streamError = err;
                    clearTimeout(timeout);
                    simProcess.kill();
                }
            })();

            simProcess.on('close', async (code) => {
                clearTimeout(timeout);
                
                // Wait for DB insertion to finish before resolving
                try {
                    await processStream;
                } catch (e) {
                    streamError = streamError || e;
                }

                // Clean up temp file
                try {
                    await fs.unlink(tmpConfigPath);
                } catch (err) {
                    // Ignore error if file doesn't exist
                }
                
                if (streamError) {
                    return reject(streamError);
                }

                console.log(`[SimulationRunner] Process exited with code ${code}. Total frames saved: ${totalFrames}`);
                if (code !== 0 && code !== null) { // code is null if killed
                    reject(new Error(`Simulation failed with code ${code}`));
                } else {
                    resolve(totalFrames);
                }
            });
        });
    }
}

module.exports = new SimulationRunner();
