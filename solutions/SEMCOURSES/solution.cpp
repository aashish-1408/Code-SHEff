#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef takes X courses.
 * Each course has Y units.
 * Each unit has Z chapters.
 * Total chapters = X * Y * Z.
 * 
 * Constraints:
 * 1 <= T <= 1000
 * 1 <= X, Y, Z <= 1000
 * Max value = 1000 * 1000 * 1000 = 1,000,000,000.
 * This fits within a standard 32-bit signed integer (max ~2.1 billion),
 * but using long long is safer practice in competitive programming to avoid overflow.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y, z;
        cin >> x >> y >> z;
        
        // Calculate total chapters
        long long total_chapters = x * y * z;
        
        // Output the result
        cout << total_chapters << "\n";
    }

    return 0;
}