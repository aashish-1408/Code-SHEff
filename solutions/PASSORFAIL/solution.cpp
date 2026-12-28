#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Total questions = N
 * Correct answers = X
 * Incorrect answers = N - X
 * Marks for correct = 3
 * Penalty for incorrect = -1
 * Total score = (X * 3) + ((N - X) * -1)
 *             = 3X - N + X
 *             = 4X - N
 * Chef passes if score >= P.
 * 
 * Constraints:
 * N <= 100, X <= N, P <= 3*N.
 * The score will be at most 300 and at least -100, 
 * which fits comfortably in a standard integer.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, x, p;
        cin >> n >> x >> p;

        // Calculate total marks based on the problem logic
        // Score = (Correct * 3) - (Incorrect * 1)
        int score = (x * 3) - (n - x);

        // Check if the score meets the passing criteria
        if (score >= p) {
            cout << "PASS" << "\n";
        } else {
            cout << "FAIL" << "\n";
        }
    }

    return 0;
}