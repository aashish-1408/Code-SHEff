#include <iostream>

using namespace std;

/**
 * Problem: FLOW002 - Find Remainder
 * The logic is straightforward: calculate A % B.
 * The constraints are small (T <= 1000, A, B <= 10000), so standard 
 * integer types are perfectly fine.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int a, b;
        cin >> a >> b;
        // The remainder operator % is efficient and correct for these constraints.
        cout << (a % b) << "\n";
    }

    return 0;
}