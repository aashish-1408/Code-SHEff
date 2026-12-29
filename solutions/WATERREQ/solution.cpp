#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem states that the water cooler requires 2 liters of water for 1 hour.
 * Therefore, for N hours, the required water is 2 * N liters.
 * 
 * Constraints:
 * T <= 1000, N <= 1000.
 * The result will be at most 2 * 1000 = 2000, which fits comfortably in a standard 32-bit integer.
 * Time complexity per test case: O(1)
 * Total time complexity: O(T)
 * Space complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n;
        if (cin >> n) {
            // Calculate required water: 2 liters per hour
            long long result = n * 2;
            cout << result << "\n";
        }
    }

    return 0;
}