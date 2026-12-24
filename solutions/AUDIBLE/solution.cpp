#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The dog hears frequencies in the range [67, 45000] inclusive.
 * We need to check if a given frequency X satisfies 67 <= X <= 45000.
 * 
 * Constraints:
 * T <= 10^4
 * X <= 10^6
 * Time complexity per test case: O(1)
 * Total time complexity: O(T)
 * Space complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Check if frequency is within the audible range [67, 45000]
        if (x >= 67 && x <= 45000) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}