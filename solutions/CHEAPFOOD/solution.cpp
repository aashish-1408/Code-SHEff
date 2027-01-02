#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has a bill amount X.
 * Coupon 1: 10% discount = 0.10 * X
 * Coupon 2: Flat discount = 100
 * We need to find the maximum of these two values.
 * 
 * Constraints:
 * 100 <= X <= 10000
 * X is a multiple of 100.
 * 
 * Since X is at least 100, 10% of X is at least 10.
 * The maximum value will fit in a standard integer, but using long long 
 * is safe practice as requested.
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
        
        // Calculate the two discount options
        long long discount1 = x / 10; // 10 percent of X
        long long discount2 = 100;    // Flat 100
        
        // Output the maximum of the two
        cout << max(discount1, discount2) << "\n";
    }
    
    return 0;
}