#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given three amounts A, B, and C, and a target cost X.
 * We need to check if any pair of (A, B), (A, C), or (B, C) sums up to at least X.
 * 
 * Logic:
 * Check if (A + B >= X) OR (A + C >= X) OR (B + C >= X).
 * If any of these conditions are true, output "YES", otherwise "NO".
 * 
 * Constraints:
 * A, B, C, X are between 1 and 100.
 * The sum of any two will not exceed 200, which fits comfortably in a standard integer.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int a, b, c, x;
        cin >> a >> b >> c >> x;
        
        // Check all possible pairs
        if ((a + b >= x) || (a + c >= x) || (b + c >= x)) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}