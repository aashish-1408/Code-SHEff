#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Chef travels X km to the office and X km back home.
 * Total distance per day = X + X = 2 * X.
 * The office is open 5 days a week.
 * Total distance per week = (2 * X) * 5 = 10 * X.
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        // Calculation: 2 trips per day * 5 days = 10 * X
        // Given X <= 10, the result is at most 100, which fits in int.
        int total_distance = x * 10;
        
        cout << total_distance << "\n";
    }

    return 0;
}