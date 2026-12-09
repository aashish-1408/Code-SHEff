#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * The traffic light cycle has a period of (G + R) seconds.
 * At any time T, the position within the current cycle is T % (G + R).
 * 
 * The light is GREEN during the interval [0, G) within each cycle.
 * The light is RED during the interval [G, G + R) within each cycle.
 * 
 * Specifically:
 * - If (T % (G + R)) < G, the light is GREEN.
 * - Otherwise, the light is RED.
 * 
 * Note: The problem does not specify multiple test cases.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long G, R, T;
    // Read G, R, and T directly as per the problem statement
    if (cin >> G >> R >> T) {
        // Calculate the position in the cycle
        long long cycle_time = G + R;
        long long pos = T % cycle_time;

        // If pos is less than G, it's in the green phase.
        // Otherwise, it's in the red phase.
        if (pos < G) {
            cout << "GREEN" << endl;
        } else {
            cout << "RED" << endl;
        }
    }

    return 0;
}