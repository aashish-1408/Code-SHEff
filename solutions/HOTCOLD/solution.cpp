#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks to classify a temperature C as "HOT" if C > 20,
 * and "COLD" otherwise (C <= 20).
 * 
 * Constraints:
 * 1 <= T <= 50
 * 0 <= C <= 40
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a single integer variable per test case.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int c;
        cin >> c;

        // Check the condition: above 20 is HOT, otherwise COLD
        if (c > 20) {
            cout << "HOT" << "\n";
        } else {
            cout << "COLD" << "\n";
        }
    }

    return 0;
}