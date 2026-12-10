#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs to score at least R runs in B balls.
 * The maximum runs Chef can score in one ball is 6.
 * Therefore, the maximum total runs Chef can score in B balls is 6 * B.
 * Chef can win if 6 * B >= R.
 * 
 * Constraints:
 * R <= 300, B <= 120.
 * 6 * 120 = 720, which fits comfortably in a standard integer.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    // The problem description implies a single line of input, 
    // but standard competitive programming practice handles test cases if specified.
    // Given the problem format, we read R and B.
    long long R, B;
    if (cin >> R >> B) {
        // Calculate maximum possible runs
        long long max_runs = 6 * B;

        // Check if it's possible to reach or exceed R
        if (max_runs >= R) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}