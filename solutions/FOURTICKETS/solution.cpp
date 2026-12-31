#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Total cost = 4 * X.
 * Condition: 4 * X <= 1000.
 * This simplifies to X <= 250.
 * 
 * Complexity:
 * Time: O(T), where T is the number of test cases.
 * Space: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        // Check if total cost (4 * x) is less than or equal to 1000
        if (4 * x <= 1000) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}