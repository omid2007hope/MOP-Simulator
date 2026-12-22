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

const dns = require('dns');
const path = require('path');
const dotenv = require('dotenv');
const mongoose = require('mongoose');

module.exports = async function connectMongoDB() {
	dotenv.config({ path: path.resolve(__dirname, '../../.env') });

	if (!process.env.MongoDB) {
		throw new Error('MongoDB URI missing. Set MongoDB in .env');
	}

	if (process.env.MongoDB.trim().startsWith('mongodb+srv://')) {
		dns.setServers(['1.1.1.1', '8.8.8.8']);
		if (dns.promises && dns.promises.setServers) {
			dns.promises.setServers(['1.1.1.1', '8.8.8.8']);
		}
	}

	await mongoose.connect(process.env.MongoDB.trim());
	console.log('MongoDB connected');
	return mongoose.connection;
};
