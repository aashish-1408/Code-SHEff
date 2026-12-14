#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs to reach step N in exactly K moves.
 * Let x be the number of 1-step moves and y be the number of 2-step moves.
 * We have two equations:
 * 1) x + y = K (Total moves)
 * 2) 1*x + 2*y = N (Total steps)
 * 
 * From (1), x = K - y.
 * Substitute into (2):
 * (K - y) + 2y = N
 * K + y = N
 * y = N - K
 * 
 * Since x = K - y, substitute y:
 * x = K - (N - K) = 2K - N
 * 
 * For a valid solution, both x and y must be non-negative integers:
 * y >= 0  => N - K >= 0  => N >= K
 * x >= 0  => 2K - N >= 0 => 2K >= N
 * 
 * So, the condition is K <= N <= 2K.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;

        // Check if N is within the range [K, 2K]
        if (n >= k && n <= 2 * k) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}