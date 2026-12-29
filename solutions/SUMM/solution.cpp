#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: SUMM
 * The task is to verify if A + B == C.
 * Constraints are small (0 <= A, B, C <= 100), so standard int is sufficient.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        
        // Check if the sum of a and b equals c
        if (a + b == c) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}