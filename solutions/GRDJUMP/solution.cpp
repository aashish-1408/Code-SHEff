#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to reach (A, B) from (0, 0).
 * Moves:
 * 1. Right: (x+1, y) or (x+2, y) cost P
 * 2. Up: (x, y+1) or (x, y+2) cost Q
 * 3. Diagonal: (x+1, y+1) cost R
 * 
 * Since A, B <= 100, we can use Dynamic Programming.
 * Let dp[i][j] be the minimum cost to reach (i, j).
 * Initialize dp table with a large value (infinity).
 * dp[0][0] = 0.
 * 
 * Transitions:
 * For each cell (i, j):
 * - From (i-1, j): cost + P (if i >= 1)
 * - From (i-2, j): cost + P (if i >= 2)
 * - From (i, j-1): cost + Q (if j >= 1)
 * - From (i, j-2): cost + Q (if j >= 2)
 * - From (i-1, j-1): cost + R (if i >= 1 and j >= 1)
 */

void solve() {
    int A, B, P, Q, R;
    cin >> A >> B >> P >> Q >> R;

    // dp[i][j] stores min cost to reach (i, j)
    // Constraints are small (100), so O(A*B) is perfectly fine.
    vector<vector<long long>> dp(A + 1, vector<long long>(B + 1, 1e18));

    dp[0][0] = 0;

    for (int i = 0; i <= A; ++i) {
        for (int j = 0; j <= B; ++j) {
            if (dp[i][j] == 1e18) continue;

            // Move Right
            if (i + 1 <= A) dp[i + 1][j] = min(dp[i + 1][j], dp[i][j] + P);
            if (i + 2 <= A) dp[i + 2][j] = min(dp[i + 2][j], dp[i][j] + P);

            // Move Up
            if (j + 1 <= B) dp[i][j + 1] = min(dp[i][j + 1], dp[i][j] + Q);
            if (j + 2 <= B) dp[i][j + 2] = min(dp[i][j + 2], dp[i][j] + Q);

            // Move Diagonal
            if (i + 1 <= A && j + 1 <= B) dp[i + 1][j + 1] = min(dp[i + 1][j + 1], dp[i][j] + R);
        }
    }

    cout << dp[A][B] << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}