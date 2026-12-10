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

require('dotenv').config();
const aiClient = require('./src/AI/versionOne/aiClient.js');

async function test() {
    try {
        const result = await aiClient.generateScenario({
            title: "Test",
            description: "Test description"
        }, 1, 1);
        console.log("SUCCESS:");
        console.log(JSON.stringify(result, null, 2));
    } catch (e) {
        console.error("FAILED:", e.message);
    }
}

test();
