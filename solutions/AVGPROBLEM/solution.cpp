#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to check if (A + B) / 2 > C.
 * To avoid floating point precision issues, we can multiply both sides by 2.
 * The inequality becomes: (A + B) > 2 * C.
 * 
 * Constraints: 1 <= A, B, C <= 10.
 * Integer overflow is not a concern here as the values are very small,
 * but using long long is a good practice for competitive programming.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;

        // Check if (a + b) / 2 > c
        // Equivalent to (a + b) > 2 * c
        if ((a + b) > (2 * c)) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}