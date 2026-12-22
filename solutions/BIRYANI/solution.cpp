#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks for the total cost of Biryani classes.
 * Chef attends X weeks, and the cost per week is Y coins.
 * The total cost is simply the product of X and Y.
 * 
 * Constraints:
 * 1 <= T <= 10^4
 * 1 <= X, Y <= 100
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1), as we only use a few variables.
 * 
 * Data Type:
 * Since X and Y are at most 100, the product X * Y is at most 10,000.
 * This fits comfortably within a standard 32-bit integer (int).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        if (cin >> x >> y) {
            // Calculate total cost
            long long total_cost = x * y;
            // Output the result
            cout << total_cost << "\n";
        }
    }

    return 0;
}