# [Grid Jump (GRDJUMP)](https://www.codechef.com/problems/GRDJUMP)

- **Difficulty Rating**: 1148
- **Solved in**: 1 attempt(s)

## Problem Summary
We are tasked with finding the minimum cost to travel from the origin $(0, 0)$ to a target coordinate $(A, B)$ on a 2D grid. We have three types of moves available:
1. **Right**: Move to $(x+1, y)$ or $(x+2, y)$ with cost $P$.
2. **Up**: Move to $(x, y+1)$ or $(x, y+2)$ with cost $Q$.
3. **Diagonal**: Move to $(x+1, y+1)$ with cost $R$.

The goal is to reach $(A, B)$ while minimizing the total cost.

## Intuition & Mathematical Observation
Since the constraints for $A$ and $B$ are small ($A, B \le 100$), this problem is a classic candidate for **Dynamic Programming**. 

We define `dp[i][j]` as the minimum cost to reach the cell $(i, j)$. We initialize the grid with a very large value (infinity) to represent unreachable states, setting `dp[0][0] = 0`. 

We iterate through every cell $(i, j)$ and update the reachable future cells based on the allowed moves:
- From $(i, j)$, we can reach $(i+1, j)$ and $(i+2, j)$ by adding cost $P$.
- From $(i, j)$, we can reach $(i, j+1)$ and $(i, j+2)$ by adding cost $Q$.
- From $(i, j)$, we can reach $(i+1, j+1)$ by adding cost $R$.

By the time we finish iterating through the grid, `dp[A][B]` will contain the minimum cost to reach the target.

## Complexity Analysis
- **Time Complexity**: $O(A \times B)$, as we iterate through each cell of the $(A+1) \times (B+1)$ grid exactly once and perform a constant number of operations for each cell.
- **Space Complexity**: $O(A \times B)$ to store the DP table.

## Solution Code

```cpp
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
```