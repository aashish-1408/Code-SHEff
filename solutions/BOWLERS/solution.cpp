#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N overs and K bowlers.
 * Each bowler can bowl at most L overs.
 * No two consecutive overs can be bowled by the same bowler.
 * 
 * Constraints:
 * 1. Total capacity: K * L must be >= N. If K * L < N, it's impossible (-1).
 * 2. Consecutive constraint: If K == 1 and N > 1, it's impossible (-1).
 * 
 * Strategy:
 * We can assign bowlers in a round-robin fashion: 1, 2, 3, ..., K, 1, 2, 3, ...
 * This ensures that no two consecutive overs are the same (unless K=1).
 * Since we cycle through 1 to K, each bowler will bowl roughly N/K overs.
 * Specifically, if we use this pattern, the maximum number of overs any bowler
 * will bowl is ceil(N/K). We must ensure ceil(N/K) <= L.
 */

void solve() {
    int N, K, L;
    cin >> N >> K >> L;

    // Edge case: If only 1 bowler is available, they can only bowl 1 over.
    // If N > 1 and K = 1, it's impossible.
    if (K == 1 && N > 1) {
        cout << -1 << "\n";
        return;
    }

    // If total capacity is less than required overs, impossible.
    if (K * L < N) {
        cout << -1 << "\n";
        return;
    }

    // Round-robin assignment:
    // Over i (0-indexed) gets bowler (i % K) + 1
    vector<int> result(N);
    for (int i = 0; i < N; ++i) {
        result[i] = (i % K) + 1;
    }

    for (int i = 0; i < N; ++i) {
        cout << result[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}