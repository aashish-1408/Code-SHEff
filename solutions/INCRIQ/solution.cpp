#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Increase IQ
 * Logic: Chef's current IQ is X. After learning an instrument, it becomes X + 7.
 * We need to check if X + 7 > 170.
 * 
 * Constraints: 100 <= X <= 169.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X;
    // The problem description implies a single input X, 
    // but standard competitive programming practice often involves 
    // reading until EOF or a specific number of test cases.
    // Given the problem format, we read the single integer X.
    if (cin >> X) {
        if (X + 7 > 170) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}