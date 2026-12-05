#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * DP approach:
 * Let DP[i] be the maximum balance ending at index i.
 * To reach index i from index j (j < i):
 * Balance = (Balance at j) + A[i] - i + j
 * Base case: Jump from 1 to i:
 * Balance = (A[i] - i + 1)
 * 
 * DP[i] = A[i] - i + max(1, max_{1 <= j < i} (DP[j] + j))
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N + 1);
    for (int i = 1; i <= N; ++i) {
        cin >> A[i];
    }

    vector<long long> dp(N + 1, -2e18); // Initialize with a very small value
    long long max_so_far = 0;
    long long max_prev = 1; // Represents max(1, DP[j] + j) for j < i

    for (int i = 2; i <= N; ++i) {
        dp[i] = A[i] - i + max_prev;
        max_so_far = max(max_so_far, dp[i]);
        max_prev = max(max_prev, dp[i] + i);
    }

    cout << max_so_far << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}