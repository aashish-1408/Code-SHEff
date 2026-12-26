#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The platform allows a maximum of 30 minutes without a subscription.
 * If the required duration X is greater than 30, Chef needs a subscription.
 * Otherwise, he does not.
 * 
 * Logic:
 * If X > 30, print "YES"
 * Else, print "NO"
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X <= 100
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if the duration exceeds the free limit of 30 minutes
        if (x > 30) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}