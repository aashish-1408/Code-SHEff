#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A setter is an expert if (Y / X) >= 0.5.
 * To avoid floating point precision issues, we can rewrite the inequality:
 * Y / X >= 1 / 2
 * Multiplying both sides by 2X (since X > 0):
 * 2 * Y >= X
 * 
 * Constraints:
 * 1 <= T <= 1000
 * 1 <= Y <= X <= 10^6
 * 
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Check if at least 50% of problems are approved
        // 2 * Y >= X is equivalent to Y/X >= 0.5
        if (2 * y >= x) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}