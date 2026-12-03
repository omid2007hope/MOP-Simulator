// SPDX-License-Identifier: LicenseRef-MopSimulator-Proprietary
/*
 * Copyright (c) 2026 Omid Teimory. All Rights Reserved.
 *
 * PROPRIETARY SOURCE-AVAILABLE SOFTWARE — NOT OPEN SOURCE.
 * Permission to view, clone, or compile this file is granted strictly on the
 * condition precedent of full compliance with the root ./LICENSE file.
 * Copying snippets, modifying, creating derivative works, redistributing,
 * commercial/SaaS use, and AI/ML training (reserved under EU Directive
 * 2019/790 Art. 4(3) and § 42h(6) Austrian UrhG) are strictly prohibited.
 * Removal or alteration of this notice violates 17 U.S.C. § 1202 and § 90c UrhG.
 */

#include <iostream>
#include <cmath>
#include <iostream>
#include <random>
#include <thread>
#include <chrono>

using namespace std;

struct Vars 
{
    // Speed of light m/s -> v
    const double SPEED_OF_LIGHT = 299792458;  
  
    // d (km)
    double distance = 0;
  
    // t (ms)
    double time = 0; 
};


double gen_time() { 
   // 1. Initialize random number generator with a non-deterministic seed
    std::random_device rd;
    std::mt19937 gen(rd());

    // 2. Define distribution for double precision milliseconds (e.g., 10.0 to 100.0 ms)
    std::uniform_real_distribution<> dist(10.0, 100.0);

    // 3. Generate random double and sleep
    double random_ms = dist(gen);

    return random_ms;
}; 

double  compute_d(Vars & v) 
{
   // ms 
   v.time =  gen_time();

    // Check Values
   if (v.time == 0 || !v.SPEED_OF_LIGHT == 299792458 )
	   return false;

       double m_per_ms = v.SPEED_OF_LIGHT  / 1000.0;  // 0.1

   // Compute - (ms * m/ms) / 2 -> meters, then convert m -> km
   double computed_d = ((v.time * m_per_ms) / 2.0) / 1000.0;
   v.distance = computed_d;

   return v.distance;

};

Vars v;

int main() 
{ 
    
    cout << compute_d(v) << " km\n";
    
    return 0;
}