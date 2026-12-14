# [Chef Bakes Cake 3 (BAKECAKE3)](https://www.codechef.com/problems/BAKECAKE3)

- **Difficulty Rating**: 953
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef bakes $X$ cakes every day at a cost of 30 per cake. On any given day $i$, there are $A_i$ customers. Chef can sell at most $X$ cakes and at most $A_i$ cakes, meaning he sells $\min(X, A_i)$ cakes. Each cake sold earns 50. The goal is to choose an optimal integer $X \ge 0$ to maximize the total profit over $N$ days.

## Intuition & Mathematical Observation
The profit for a single day $i$ given $X$ cakes is calculated as:
$$\text{Profit}_i = (50 \times \min(X, A_i)) - (30 \times X)$$

The total profit over $N$ days is:
$$\text{Total Profit} = \sum_{i=1}^{N} (50 \times \min(X, A_i) - 30 \times X)$$

**Key Observations:**
1. **Range of $X$**: If Chef bakes more cakes than the maximum number of customers ($X > \max(A_i)$), the number of cakes sold remains capped at $A_i$, but the cost continues to increase. Therefore, it is never optimal to bake more than the maximum value present in the array $A$. Given the constraints $A_i \le 100$, we only need to check $X$ in the range $[0, 100]$.
2. **Brute Force**: Since the constraints are small ($N \le 100$ and $A_i \le 100$), we can iterate through every possible value of $X$ from 0 to 100, calculate the total profit for each, and keep track of the maximum.

## Complexity Analysis
- **Time Complexity**: $O(T \times X_{max} \times N)$, where $T$ is the number of test cases, $X_{max} = 100$, and $N = 100$. This results in roughly $10^6$ operations per test suite, which comfortably fits within the time limit.
- **Space Complexity**: $O(N)$ to store the array of customers $A_i$.

## Solution Code

```cpp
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
 * 
 * Constraints: N <= 100, A_i <= 100.
 * Since X can only be effectively between 0 and 100, we iterate X.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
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
```