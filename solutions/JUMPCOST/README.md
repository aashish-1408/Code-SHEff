# [Jumping Cost (JUMPCOST)](https://www.codechef.com/problems/JUMPCOST)

- **Difficulty Rating**: 1281
- **Solved in**: 2 attempt(s)

## Problem Summary
You are given an array $A$ of size $N$. You start at index $1$ with an initial balance of $0$. When you jump from index $j$ to index $i$ ($j < i$), your balance changes by $A[i] - (i - j)$. You want to maximize your total balance after reaching index $N$ (or any index $i$ if the problem implies reaching the end). Essentially, the cost of jumping from $j$ to $i$ is $A[i] - i + j$.

## Intuition & Mathematical Observation
Let $DP[i]$ be the maximum balance achieved upon landing at index $i$. 
The transition formula is:
$DP[i] = A[i] - i + \max(1, \max_{1 \le j < i} (DP[j] + j))$

- The base case is starting at index 1, where the balance is $A[1] - 1 + 1 = A[1]$. However, the problem implies we start at index 1 with 0 balance, and the first jump is to some $i > 1$.
- By rearranging the terms, we see that to calculate $DP[i]$, we need the maximum value of $(DP[j] + j)$ for all previously visited indices $j$.
- We can maintain a running variable `max_prev` that stores $\max(1, \max_{1 \le j < i} (DP[j] + j))$. 
- As we iterate through $i$ from $2$ to $N$, we update $DP[i]$ using the current `max_prev`, and then update `max_prev` to include the newly calculated $DP[i] + i$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array exactly once and perform constant-time operations at each step.
- **Space Complexity**: $O(N)$ to store the array $A$ and the $DP$ table. This can be optimized to $O(1)$ if we only store the running maximums, but $O(N)$ is well within limits.

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * DP approach:
 * Let DP[i] be the maximum balance ending at index i.
 * To reach index i from index j (j < i):
 * Balance = (Balance at j) + A[i] - i + j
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

    // dp[i] stores the max balance ending at index i
    vector<long long> dp(N + 1, -2e18); 
    
    // max_prev tracks max(1, DP[j] + j) for all j < i
    // We initialize with 1 because we can always start a jump from index 1
    long long max_so_far = A[1]; 
    long long max_prev = 1; 

    for (int i = 2; i <= N; ++i) {
        dp[i] = A[i] - i + max_prev;
        max_so_far = max(max_so_far, dp[i]);
        max_prev = max(max_prev, dp[i] + i);
    }

    cout << max_so_far << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
```