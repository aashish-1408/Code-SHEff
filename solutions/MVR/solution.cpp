#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Messi's points = (A * 2) + B
 * Ronaldo's points = (X * 2) + Y
 * We need to compare these two values and print the corresponding result.
 * Constraints are small (0 to 100), so standard int is sufficient.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B, X, Y;
    // The problem description implies a single line of input for one test case.
    // Reading the four integers as specified.
    if (cin >> A >> B >> X >> Y) {
        int messi_points = (A * 2) + B;
        int ronaldo_points = (X * 2) + Y;

        if (messi_points > ronaldo_points) {
            cout << "Messi" << "\n";
        } else if (ronaldo_points > messi_points) {
            cout << "Ronaldo" << "\n";
        } else {
            cout << "Equal" << "\n";
        }
    }

    return 0;
}