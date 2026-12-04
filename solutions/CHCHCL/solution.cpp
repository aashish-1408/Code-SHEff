#include <iostream>

/**
 * Problem Analysis:
 * The game is a finite impartial game. Each cut increases the number of pieces by 1.
 * Starting with 1 piece (n x m), we end with n*m pieces of size 1x1.
 * Total moves = (n * m) - 1.
 * 
 * If (n * m - 1) is odd, the first player wins ("Yes").
 * If (n * m - 1) is even, the second player wins ("No").
 * 
 * (n * m - 1) is odd if (n * m) is even.
 * (n * m) is even if at least one of n or m is even.
 * 
 * Constraints: n, m <= 10^9. 
 * n * m can be up to 10^18, which fits in a 64-bit integer (long long).
 */

using namespace std;

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, m;
        cin >> n >> m;

        // If n or m is even, the product is even.
        // If both are odd, the product is odd.
        if ((n % 2 == 0) || (m % 2 == 0)) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}