#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The 107% rule states that Chef's time Y must be less than or equal to 107% of X.
 * Mathematically: Y <= 1.07 * X
 * To avoid floating point precision issues, we can multiply both sides by 100:
 * 100 * Y <= 107 * X
 * 
 * Given constraints: 1 <= X <= Y <= 200.
 * The maximum value for 100 * Y is 100 * 200 = 20,000.
 * The maximum value for 107 * X is 107 * 200 = 21,400.
 * Both fit comfortably within a standard 32-bit integer, but using long long
 * is good practice to prevent overflow in competitive programming.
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

        // Check if Chef's time Y is within 107% of X
        // Y <= 1.07 * X  <=>  100 * Y <= 107 * X
        if (100 * y <= 107 * x) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}