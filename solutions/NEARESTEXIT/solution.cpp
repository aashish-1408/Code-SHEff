#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The bus has 100 seats.
 * Exit 1 is at seat 1.
 * Exit 2 is at seat 100.
 * Distance to Exit 1: |X - 1| = X - 1
 * Distance to Exit 2: |X - 100| = 100 - X
 * 
 * The passenger chooses the nearest exit.
 * If (X - 1) < (100 - X), they choose LEFT.
 * If (X - 1) > (100 - X), they choose RIGHT.
 * If (X - 1) == (100 - X), the problem implies we compare distances.
 * Based on the sample:
 * 50: |50-1| = 49, |50-100| = 50. 49 < 50, so LEFT.
 * 51: |51-1| = 50, |51-100| = 49. 50 > 49, so RIGHT.
 * 
 * General rule: If X < 51, LEFT. If X >= 51, RIGHT.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int x;
        cin >> x;
        
        // Distance to left exit is (x - 1)
        // Distance to right exit is (100 - x)
        // If distance to left is strictly less, go LEFT.
        // Otherwise, go RIGHT.
        if ((x - 1) < (100 - x)) {
            cout << "LEFT" << "\n";
        } else {
            cout << "RIGHT" << "\n";
        }
    }

    return 0;
}