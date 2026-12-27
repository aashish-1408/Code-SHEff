#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N pages to read.
 * Chef can read at most X pages per day.
 * Chef has Y days.
 * Total capacity = X * Y pages.
 * If total capacity >= N, Chef can complete the book.
 * 
 * Constraints:
 * N <= 100, X <= 10, Y <= 10.
 * The product X * Y will be at most 100, which fits in a standard integer.
 * Time complexity per test case: O(1).
 * Space complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, x, y;
        cin >> n >> x >> y;

        // Calculate total pages Chef can read
        long long total_capacity = x * y;

        // Check if total capacity is sufficient to cover N pages
        if (total_capacity >= n) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}