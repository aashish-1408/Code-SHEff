#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Counting Words (CNTWRD)
 * The total number of words in a book with N pages, where each page has M words,
 * is simply the product of N and M.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= N <= 100
 * 1 <= M <= 100
 * 
 * Since the maximum value of N * M is 100 * 100 = 10,000, 
 * a standard 32-bit integer (int) is sufficient to store the result.
 * However, using long long is a safe practice in competitive programming 
 * to prevent overflow in similar problems with larger constraints.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n, m;
        if (cin >> n >> m) {
            // Calculate total words
            long long total_words = n * m;
            // Output the result followed by a newline
            cout << total_words << "\n";
        }
    }

    return 0;
}