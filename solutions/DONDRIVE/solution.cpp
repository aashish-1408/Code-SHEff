#include <iostream>

using namespace std;

/**
 * Problem: Donation Drive
 * The goal is to find the difference between the target N and collected X.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            int n, x;
            cin >> n >> x;
            
            // The remaining donations needed is simply N - X
            // Constraints are small (up to 20), so int is sufficient.
            cout << (n - x) << "\n";
        }
    }
    
    return 0;
}