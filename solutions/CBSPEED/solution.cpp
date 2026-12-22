#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks us to compare two integers X (threshold) and Y (current speed).
 * Chef is prone to errors if Y > X.
 * 
 * Constraints:
 * 1 <= X, Y <= 100
 * Time complexity: O(1) per test case.
 * Space complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, Y;
    // The problem description implies a single test case per run based on the input format,
    // but standard competitive programming practice handles input as provided.
    if (cin >> X >> Y) {
        if (Y > X) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}