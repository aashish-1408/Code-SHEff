#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has K minutes.
 * For each stone kind i:
 * - Time to pick one stone: Ai
 * - Profit per stone: Bi
 * - Chef can only pick stones of one kind.
 * - Max stones of kind i he can pick = floor(K / Ai)
 * - Profit for kind i = floor(K / Ai) * Bi
 * 
 * We need to find the maximum profit among all kinds i = 1 to N.
 * 
 * Constraints:
 * T <= 5
 * N <= 10^5
 * K <= 10^9
 * Ai, Bi <= 10^9
 * 
 * Since K, Ai, Bi can be up to 10^9, the profit can exceed 2^31-1.
 * We must use 'long long' for calculations.
 * Time complexity: O(N) per test case, which is well within the 1s limit.
 */

void solve() {
    int N;
    long long K;
    if (!(cin >> N >> K)) return;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    vector<long long> B(N);
    for (int i = 0; i < N; ++i) {
        cin >> B[i];
    }

    long long max_profit = 0;
    for (int i = 0; i < N; ++i) {
        // Number of stones of kind i that can be picked
        long long count = K / A[i];
        // Profit for this kind
        long long current_profit = count * B[i];
        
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
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}