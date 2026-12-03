#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The third person rolls a 6-sided die (values 1 to 6).
 * Let the third person's roll be Z.
 * The third person wins if Z > X + Y.
 * Since Z can only be 1, 2, 3, 4, 5, or 6, the number of winning outcomes
 * is the count of integers Z in {1, 2, 3, 4, 5, 6} such that Z > X + Y.
 * The probability is (count of winning outcomes) / 6.0.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        int sum_xy = x + y;
        int winning_outcomes = 0;
        
        // Check each possible outcome of the third die (1 to 6)
        for (int z = 1; z <= 6; ++z) {
            if (z > sum_xy) {
                winning_outcomes++;
            }
        }
        
        // Calculate probability
        double probability = (double)winning_outcomes / 6.0;
        
        // Output with required precision
        cout << fixed << setprecision(6) << probability << "\n";
    }
    
    return 0;
}