# [Minimum Pizzas (MINPIZZA)](https://www.codechef.com/problems/MINPIZZA)

- **Difficulty Rating**: 546
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given $N$ friends, and each friend wants to eat exactly $X$ slices of pizza. Each pizza contains exactly 4 slices. The goal is to determine the minimum number of whole pizzas required to satisfy the hunger of all $N$ friends.

## Intuition & Mathematical Observation
1. **Calculate Total Slices**: First, determine the total number of slices required by multiplying the number of friends ($N$) by the slices per friend ($X$).
   $$\text{Total Slices} = N \times X$$
2. **Determine Pizzas Needed**: Since each pizza provides 4 slices, we need to find the smallest integer $P$ such that $P \times 4 \ge \text{Total Slices}$.
3. **Integer Division Trick**: In programming, the ceiling division of $A$ by $B$ (i.e., $\lceil A/B \rceil$) can be calculated using integer arithmetic as `(A + B - 1) / B`. 
   - Here, $A = N \times X$ and $B = 4$.
   - Thus, the formula becomes `(N * X + 3) / 4`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculation involves basic arithmetic operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each friend needs X slices.
 * Total friends = N.
 * Total slices required = N * X.
 * Each pizza has 4 slices.
 * We need to find the minimum number of pizzas (P) such that P * 4 >= N * X.
 * This is equivalent to P = ceil((N * X) / 4.0).
 * Using integer arithmetic, ceil(a / b) can be calculated as (a + b - 1) / b.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, x;
        cin >> n >> x;

        // Total slices needed
        long long total_slices = n * x;

        // Each pizza provides 4 slices.
        // We need the smallest integer P such that 4 * P >= total_slices.
        // This is equivalent to (total_slices + 3) / 4 using integer division.
        long long pizzas = (total_slices + 3) / 4;

        cout << pizzas << "\n";
    }

    return 0;
}
```