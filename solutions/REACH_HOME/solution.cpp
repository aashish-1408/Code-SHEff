#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has X litres of fuel.
 * The motorcycle travels 5 km per 1 litre of fuel.
 * Total distance Chef can travel = X * 5 km.
 * Chef can reach home if (X * 5) >= Y.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X, Y <= 1000
 * 
 * Complexity:
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Calculate maximum distance possible with X litres of fuel
        long long max_distance = x * 5;
        
        // Check if the maximum distance is sufficient to cover Y kilometres
        if (max_distance >= y) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}