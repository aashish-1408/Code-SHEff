#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Height of Rationals
 * The height of a fraction a/b is defined as max(a, b).
 * Given constraints: 1 <= a, b <= 100.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b;
    // The problem description implies a single test case based on the input format,
    // but we handle the input as specified.
    if (cin >> a >> b) {
        // The height is defined as the maximum of the numerator and denominator.
        cout << max(a, b) << "\n";
    }

    return 0;
}