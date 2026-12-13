#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The robot is at (x1, y1) and wants to reach (x2, y2).
 * - "right": x2 > x1 and y2 == y1
 * - "left": x2 < x1 and y2 == y1
 * - "up": x2 == x1 and y2 > y1
 * - "down": x2 == x1 and y2 < y1
 * - Otherwise: "sad"
 * 
 * Constraints: 0 <= x, y <= 100. T <= 5000.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        if (x1 == x2) {
            if (y2 > y1) {
                cout << "up" << "\n";
            } else if (y2 < y1) {
                cout << "down" << "\n";
            } else {
                // This case is excluded by problem statement: 
                // "It's guaranteed that the initial position of robot is not his home."
                cout << "sad" << "\n";
            }
        } else if (y1 == y2) {
            if (x2 > x1) {
                cout << "right" << "\n";
            } else if (x2 < x1) {
                cout << "left" << "\n";
            } else {
                cout << "sad" << "\n";
            }
        } else {
            // If neither x nor y coordinates match, the robot cannot reach home 
            // by moving in a single cardinal direction.
            cout << "sad" << "\n";
        }
    }

    return 0;
}