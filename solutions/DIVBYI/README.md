# [Divisible by i (DIVBYI)](https://www.codechef.com/problems/DIVBYI)

- **Difficulty Rating**: 1184
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to construct a permutation $P$ of the numbers $\{1, 2, \dots, N\}$ such that for every $1 \le i < N$, the absolute difference between adjacent elements $|P_{i+1} - P_i|$ is divisible by $i$.

## Intuition & Mathematical Observation
The condition $i \mid |P_{i+1} - P_i|$ must hold for all $i$ from $1$ to $N-1$. 

If we attempt to build the sequence from the end (index $N-1$ down to $0$), we can observe a pattern. Let's look at the constraints:
- At the last step ($i = N-1$), we need $(N-1) \mid |P_N - P_{N-1}|$.
- By filling the array from the back, we can greedily pick the largest or smallest available numbers to satisfy the divisibility condition.

By testing small values of $N$:
- For $N=4$: The sequence $[2, 3, 1, 4]$ works.
- For $N=5$: The sequence $[3, 2, 4, 1, 5]$ works.

The construction strategy is to maintain two pointers, `l = 1` and `r = N`. We fill the array from the last index ($N-1$) down to $0$. At each step, we alternate between picking the current `r` and the current `l`. This ensures that the difference between adjacent elements grows in a way that satisfies the divisibility requirement for the corresponding index $i$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array of size $N$ exactly once to fill it.
- **Space Complexity**: $O(N)$ to store the permutation $P$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need a permutation P of length N such that i divides |P_{i+1} - P_i| for all 1 <= i < N.
 * 
 * Strategy:
 * Fill the array from the back (index N-1 down to 0).
 * Maintain two pointers: l = 1 and r = N.
 * By alternating between picking the largest available (r) and smallest available (l),
 * we satisfy the divisibility condition i | |P_{i+1} - P_i|.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> P(N);
    
    int l = 1, r = N;
    // Fill from the back to front
    for (int i = N - 1; i >= 0; --i) {
        // Alternate between picking from the right and left
        if ((N - 1 - i) % 2 == 0) {
            P[i] = r--;
        } else {
            P[i] = l++;
        }
    }
    
    // Output the resulting permutation
    for (int i = 0; i < N; ++i) {
        cout << P[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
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