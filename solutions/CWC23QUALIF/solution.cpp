#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Cricket World Cup Qualifier
 * Logic: A team qualifies if their score X is >= 12.
 * Time Complexity: O(1) per test case
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single input X, 
    // but standard competitive programming practice often involves 
    // reading until EOF or a specific number of test cases.
    // Given the constraints and format, we read the single integer X.
    
    long long X;
    if (cin >> X) {
        if (X >= 12) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}