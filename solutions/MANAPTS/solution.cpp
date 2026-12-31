#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chefario has Y mana points and each attack costs X mana points.
 * The number of attacks he can perform is the floor of (Y / X).
 * Since X and Y are small (X <= 100, Y <= 1000), integer division 
 * Y / X will correctly compute the maximum number of attacks.
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The maximum number of attacks is Y divided by X (integer division)
        // If Y < X, the result is 0, which is handled correctly by integer division.
        long long max_attacks = y / x;
        
        cout << max_attacks << "\n";
    }
    
    return 0;
}