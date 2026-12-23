#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: How many unattempted problems
 * Logic: The number of unattempted problems is simply the total number of problems (X)
 * minus the number of attempted problems (Y).
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // X: Total problems, Y: Attempted problems
    // Constraints: 1 <= Y <= X <= 1000
    // Using long long to prevent overflow, though int is sufficient for 1000.
    long long X, Y;
    
    if (cin >> X >> Y) {
        // The number of unattempted problems is the difference
        long long unattempted = X - Y;
        
        // Output the result
        cout << unattempted << "\n";
    }

    return 0;
}