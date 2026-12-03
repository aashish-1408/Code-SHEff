#include <bits/stdc++.h>
using namespace std;

/**
 * Mathematical Insight:
 * A palindromic prime with an even number of digits (greater than 2) is always 
 * divisible by 11. This is because the alternating sum of digits of any 
 * palindrome with an even number of digits is 0, which makes the number 
 * divisible by 11.
 * 
 * The only even-length palindromic prime is 11 itself.
 * All other palindromic primes must have an odd number of digits.
 * 
 * Therefore:
 * - If N >= 5, the first 5 palindromic primes are 2, 3, 5, 7, 11.
 *   The number of even-length palindromic primes is 1 (only 11).
 *   The number of odd-length palindromic primes is N - 1.
 * - If N < 5, all first N palindromic primes are single-digit (odd length).
 *   Even-length count = 0, Odd-length count = N.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;

        if (n < 5) {
            // For N=1, 2, 3, 4:
            // Primes are 2, 3, 5, 7. All have 1 digit (odd).
            cout << 0 << " " << n << "\n";
        } else {
            // For N >= 5:
            // The first 5 are 2, 3, 5, 7, 11.
            // 11 is the only even-length palindromic prime.
            // All others (2, 3, 5, 7, and any > 11) have odd length.
            cout << 1 << " " << (n - 1) << "\n";
        }
    }

    return 0;
}