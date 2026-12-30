#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The score can change from A:B to C:D if and only if:
 * 1. Team 1's score does not decrease (C >= A).
 * 2. Team 2's score does not decrease (D >= B).
 * 
 * Since goals can only be added, the number of goals for each team
 * must be non-decreasing over time.
 */

void solve() {
    int A, B, C, D;
    if (!(cin >> A >> B >> C >> D)) return;

    // Check if the final score is reachable from the initial score
    if (C >= A && D >= B) {
        cout << "POSSIBLE" << "\n";
    } else {
        cout << "IMPOSSIBLE" << "\n";
    }
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}