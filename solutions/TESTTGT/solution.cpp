#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Australia's total score = X + Z
 * India's current score = Y
 * 
 * If Y > (X + Z), India has already won, output 0.
 * Otherwise, India needs to reach a total of (X + Z + 1).
 * The runs needed in the 4th innings = (X + Z + 1) - Y.
 */

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long X, Y, Z;
    if (cin >> X >> Y >> Z) {
        long long australia_total = X + Z;
        
        if (Y > australia_total) {
            cout << 0 << endl;
        } else {
            // India needs to score enough to make their total (Y + runs_needed) 
            // strictly greater than australia_total.
            // Y + runs_needed = australia_total + 1
            // runs_needed = australia_total - Y + 1
            long long runs_needed = australia_total - Y + 1;
            cout << runs_needed << endl;
        }
    }

    return 0;
}