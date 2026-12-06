# [Bowling Strategy (BOWLERS)](https://www.codechef.com/problems/BOWLERS)

- **Difficulty Rating**: 1366
- **Solved in**: 1 attempt(s)

## Problem Summary
We are tasked with assigning $K$ bowlers to bowl $N$ overs such that:
1. No bowler bowls more than $L$ overs.
2. No two consecutive overs are bowled by the same bowler.
3. If it is impossible to satisfy these conditions, output `-1`. Otherwise, output the sequence of bowler IDs (1 to $K$) for each of the $N$ overs.

## Intuition & Mathematical Observation
To satisfy the condition that no two consecutive overs are bowled by the same person, a **round-robin** approach is optimal. By assigning bowlers in the sequence $1, 2, 3, \dots, K, 1, 2, 3, \dots$, we guarantee that the same bowler is never chosen twice in a row (provided $K > 1$).

**Constraints Analysis:**
1. **Capacity Constraint**: The total number of overs that can be bowled is $K \times L$. If $N > K \times L$, it is impossible to complete the match, so we output `-1`.
2. **Consecutive Constraint**: If $K = 1$ and $N > 1$, the same bowler would have to bowl consecutive overs, which is forbidden. Thus, if $K=1$ and $N > 1$, we output `-1`.
3. **Feasibility**: If these two conditions are met, the round-robin strategy ensures that each bowler bowls at most $\lceil N/K \rceil$ overs. Since we already checked $N \le K \times L$, this distribution will always satisfy the individual limit $L$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the $N$ overs once to assign and print the bowler IDs.
- **Space Complexity**: $O(N)$ to store the result array (or $O(1)$ if printing directly).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N overs and K bowlers.
 * Each bowler can bowl at most L overs.
 * No two consecutive overs can be bowled by the same bowler.
 * 
 * Strategy:
 * We assign bowlers in a round-robin fashion: 1, 2, 3, ..., K, 1, 2, 3, ...
 * This ensures that no two consecutive overs are the same (unless K=1).
 */

void solve() {
    int N, K, L;
    cin >> N >> K >> L;

    // Edge case: If only 1 bowler is available, they can only bowl 1 over.
    // If N > 1 and K = 1, it's impossible to avoid consecutive overs.
    if (K == 1 && N > 1) {
        cout << -1 << "\n";
        return;
    }

    // If total capacity (K * L) is less than required overs (N), it's impossible.
    if (K * L < N) {
        cout << -1 << "\n";
        return;
    }

    // Round-robin assignment:
    // Over i (0-indexed) gets bowler (i % K) + 1
    for (int i = 0; i < N; ++i) {
        cout << (i % K) + 1 << (i == N - 1 ? "" : " ");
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
```