#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. Chef has N candies and M friends.
 * 2. Each friend must get an equal number of candies. This implies N must be divisible by M (N % M == 0).
 * 3. Each friend must get an even number of candies. Let X be the number of candies per friend.
 *    X = N / M.
 *    The condition is that X must be even, i.e., (N / M) % 2 == 0.
 * 
 * Constraints:
 * 1 <= T <= 1000
 * 1 <= N, M <= 1000
 * Since N and M are small, standard integer types are sufficient.
 */

void solve() {
    int N, M;
    if (!(cin >> N >> M)) return;

    // Condition 1: N must be perfectly divisible by M
    if (N % M != 0) {
        cout << "No" << "\n";
    } else {
        // Condition 2: The quotient (N/M) must be even
        int candies_per_friend = N / M;
        if (candies_per_friend % 2 == 0) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}