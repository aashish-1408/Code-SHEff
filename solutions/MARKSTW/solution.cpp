#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Alice and Marks
 * Logic: Alice is happy if X >= 2 * Y.
 * Constraints: 1 <= X, Y <= 100.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single test case based on the input format,
    // but standard competitive programming practice often involves handling multiple
    // test cases if specified. Given the constraints and format, we read X and Y.
    int X, Y;
    if (cin >> X >> Y) {
        // Check the condition: Alice's marks >= 2 * Bob's marks
        if (X >= 2 * Y) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}