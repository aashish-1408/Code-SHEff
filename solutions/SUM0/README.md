# [Sum to 0 (SUM0)](https://www.codechef.com/problems/SUM0)

- **Difficulty Rating**: 1023
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to construct an array of size $N$ such that the sum of all elements is exactly $0$, and the absolute value of each element $|A_i|$ must be in the set $\{1, 2, 3\}$. If no such array exists, output $-1$.

## Intuition & Mathematical Observation
The problem requires us to balance positive and negative values to reach a sum of $0$.

1.  **Case $N=1$**: It is impossible to have a sum of $0$ using only non-zero integers. Thus, for $N=1$, the answer is $-1$.
2.  **Case $N$ is even**: We can simply pair $1$ and $-1$. Since $N$ is even, we can form $N/2$ such pairs. The sum will be $(1 + (-1)) \times (N/2) = 0$.
3.  **Case $N$ is odd ($N \ge 3$)**: We need to account for the odd number of elements. We can use the triplet $\{1, 2, -3\}$, which sums to $0$. The remaining $N-3$ elements are even in count, so we can fill them with $(N-3)/2$ pairs of $\{1, -1\}$.

This construction strategy ensures that for any $N \ge 2$, we can satisfy the condition $|A_i| \in \{1, 2, 3\}$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array size to print the elements.
- **Space Complexity**: $O(1)$, as we print the elements directly without storing them in an auxiliary data structure.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need an array of size N such that sum is 0 and |A_i| \in {1, 2, 3}.
 * 
 * Case N=1: Sum cannot be 0 with non-zero elements. Output -1.
 * Case N=2: We can use {1, -1}.
 * Case N=3: We can use {1, 2, -3}.
 * Case N > 3:
 * If N is even, we can use N/2 pairs of {1, -1}.
 * If N is odd, we can use (N-3)/2 pairs of {1, -1} and the triplet {1, 2, -3}.
 */

void solve() {
    int N;
    cin >> N;

    if (N == 1) {
        cout << -1 << "\n";
        return;
    }

    if (N % 2 == 0) {
        // Even N: use N/2 pairs of (1, -1)
        for (int i = 0; i < N / 2; ++i) {
            cout << 1 << " " << -1 << (i == N / 2 - 1 ? "" : " ");
        }
        cout << "\n";
    } else {
        // Odd N (N >= 3): use (N-3)/2 pairs of (1, -1) and one triplet (1, 2, -3)
        for (int i = 0; i < (N - 3) / 2; ++i) {
            cout << 1 << " " << -1 << " ";
        }
        cout << "1 2 -3\n";
    }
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