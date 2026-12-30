#include <iostream>

using namespace std;

/**
 * Problem: POPULATION
 * Logic: Final Population = Initial (X) - Left (Y) + Immigrated (Z)
 * Complexity: O(T) time, O(1) space.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y, z;
        if (cin >> x >> y >> z) {
            // The constraints are small (up to 10), so int is sufficient.
            // Calculation: X - Y + Z
            int final_population = x - y + z;
            cout << final_population << "\n";
        }
    }

    return 0;
}