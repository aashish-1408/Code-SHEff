# [Candy Distribution (CANDYDIST)](https://www.codechef.com/problems/CANDYDIST)

- **Difficulty Rating**: 668
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $N$ candies and $M$ friends. He wants to distribute all $N$ candies equally among his $M$ friends such that every friend receives an **even** number of candies. We need to determine if this distribution is possible.

## Intuition & Mathematical Observation
To solve this problem, we must satisfy two conditions:
1. **Divisibility**: Since all $N$ candies must be distributed equally, $N$ must be perfectly divisible by $M$. Mathematically, this means $N \pmod M = 0$.
2. **Parity**: Let $X$ be the number of candies each friend receives, where $X = N / M$. The problem states that $X$ must be an even number. Therefore, we must check if $(N / M) \pmod 2 = 0$.

If both conditions are met, the output is "Yes"; otherwise, it is "No".

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since there are $T$ test cases, the total time complexity is $O(T)$. Given $T \le 1000$, this is well within the time limits.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and perform calculations.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. Chef has N candies and M friends.
 * 2. Each friend must get an equal number of candies. This implies N must be divisible by M (N % M == 0).
 * 3. Each friend must get an even number of candies. Let X be the number of candies per friend.
 *    X = N / M.
 *    The condition is that X must be even, i.e., (N / M) % 2 == 0.
 */

void solve() {
    int N, M;
    if (!(cin >> N >> M)) return;

    // Condition 1: N must be perfectly divisible by M
    if (N % M != 0) {
        cout << "No" << "\n";
    } else {
        // Condition 2: The quotient (N/M) must be even
        int candies_per_friend = N / M;
        if (candies_per_friend % 2 == 0) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
}

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
```