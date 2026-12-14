#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef makes X cakes every day.
 * Cost per day = 30 * X
 * On day i, he has A_i customers. He can sell min(X, A_i) cakes.
 * Revenue on day i = 50 * min(X, A_i)
 * Profit on day i = 50 * min(X, A_i) - 30 * X
 * Total Profit = sum_{i=1 to N} (50 * min(X, A_i) - 30 * X)
 * Total Profit = 50 * sum_{i=1 to N} (min(X, A_i)) - 30 * N * X
 * 
 * Constraints: N <= 100, A_i <= 100.
 * Since X can only be effectively between 0 and max(A_i) (making more than max(A_i) 
 * cakes is strictly worse than making max(A_i) cakes), we can iterate X from 0 to 100.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    int max_val = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        if (A[i] > max_val) max_val = A[i];
    }

    long long max_profit = -2e18; // Initialize with a very small value

    // X can range from 0 to 100 (max possible A_i)
    for (int X = 0; X <= 100; ++X) {
        long long current_profit = 0;
        for (int i = 0; i < N; ++i) {
            current_profit += (50LL * min(X, A[i]) - 30LL * X);
        }
        if (current_profit > max_profit) {
            max_profit = current_profit;
        }
    }

    cout << max_profit << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}