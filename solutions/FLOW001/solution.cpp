#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Add Two Numbers (FLOW001)
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1), as we only use a few variables for storage.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long a, b;
        if (cin >> a >> b) {
            // Using long long to prevent potential overflow, 
            // though constraints A, B <= 10000 fit in int.
            cout << (a + b) << "\n";
        }
    }

    return 0;
}