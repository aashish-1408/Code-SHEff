# [Santa and Chocolates (SANTACHOC)](https://www.codechef.com/problems/SANTACHOC)

- **Difficulty Rating**: 1285
- **Solved in**: 1 attempt(s)

## Problem Summary
Santa has $N$ children, each initially possessing $A_i$ chocolates. He wants to redistribute the total number of chocolates such that every child receives at least one chocolate, and the difference between the maximum number of chocolates any child has and the minimum number of chocolates any child has is at most $K$. We need to determine if such a redistribution is possible.

## Intuition & Mathematical Observation
Let $S$ be the total number of chocolates, $S = \sum A_i$.

1.  **Constraint 1 (Minimum requirement):** Every child must have at least one chocolate. If the total number of chocolates $S$ is less than the number of children $N$, it is impossible to satisfy this condition. Thus, if $S < N$, the answer is **NO**.
2.  **Constraint 2 (Redistribution):** If $S \ge N$, we can distribute the chocolates as evenly as possible. When distributing $S$ items into $N$ buckets, the most balanced distribution results in each bucket having either $\lfloor S/N \rfloor$ or $\lceil S/N \rceil$ chocolates.
    *   The difference between the maximum and minimum in this "most balanced" state is either $0$ (if $S$ is perfectly divisible by $N$) or $1$ (if $S$ is not divisible by $N$).
3.  **Applying $K$:**
    *   If $K = 0$, the only way to satisfy the condition is if every child ends up with exactly $S/N$ chocolates. This is only possible if $S \pmod N == 0$.
    *   If $K \ge 1$, we can always achieve a distribution where the difference is at most $1$ (as shown in step 2). Since $1 \le K$, the condition is always satisfied whenever $S \ge N$.

**Summary of Logic:**
- If $S < N$: **NO**
- Else if $K == 0$: **YES** if $S \% N == 0$, else **NO**
- Else ($K \ge 1$): **YES**

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array once to calculate the sum of chocolates.
- **Space Complexity**: $O(1)$, as we only store the running sum and a few variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. If total sum S < N, it's impossible to give at least 1 to each child.
 * 2. If S >= N:
 *    - If K == 0, we need the distribution to be perfectly equal, 
 *      which requires S % N == 0.
 *    - If K > 0, we can always distribute chocolates such that the 
 *      difference between max and min is at most 1, which is <= K.
 */

void solve() {
    int N;
    long long K;
    cin >> N >> K;
    long long sum = 0;
    for (int i = 0; i < N; ++i) {
        int a;
        cin >> a;
        sum += a;
    }

    if (sum < N) {
        cout << "NO" << "\n";
    } else {
        if (K == 0) {
            if (sum % N == 0) {
                cout << "YES" << "\n";
            } else {
                cout << "NO" << "\n";
            }
        } else {
            cout << "YES" << "\n";
        }
    }
}

int main() {
    // Optimize I/O operations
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