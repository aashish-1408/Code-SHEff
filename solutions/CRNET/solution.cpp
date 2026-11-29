#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Phase 1: 
 * - Max runs = 20 (1 run per ball, 20 balls).
 * - Cost per ball = 10 rupees.
 * - Max cost for Phase 1 = 20 * 10 = 200 rupees.
 * 
 * Phase 2:
 * - Starts after 20 balls (or 20 runs).
 * - 2 runs per ball, 5 rupees per ball.
 * 
 * Logic:
 * If X <= 20:
 *   Chef only plays in Phase 1.
 *   Cost = X * 10.
 * If X > 20:
 *   Chef plays 20 balls in Phase 1 (Cost = 200).
 *   Remaining runs = X - 20.
 *   Balls in Phase 2 = (X - 20) / 2.
 *   Cost of Phase 2 = ((X - 20) / 2) * 5.
 *   Total Cost = 200 + ((X - 20) / 2) * 5.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x;
        cin >> x;

        long long total_cost = 0;
        if (x <= 20) {
            total_cost = x * 10;
        } else {
            // Phase 1 cost
            total_cost = 200;
            // Phase 2 cost
            long long remaining_runs = x - 20;
            long long phase2_balls = remaining_runs / 2;
            total_cost += (phase2_balls * 5);
        }

        cout << total_cost << "\n";
    }

    return 0;
}