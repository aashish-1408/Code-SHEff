# [Sarthak and his Magic Grid (GRIDXOR)](https://www.codechef.com/problems/GRIDXOR)

- **Difficulty Rating**: 1227
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to construct an $N \times N$ grid containing positive integers such that the XOR sum of every row, every column, and both main diagonals is equal.

## Intuition & Mathematical Observation
The problem requires the XOR sum of all rows, columns, and diagonals to be identical. A simple and effective strategy is to fill the entire grid with the same constant value, such as $1$.

Let's analyze the XOR sum of a row/column/diagonal of length $N$ when every cell contains $1$:
*   **If $N$ is odd**: The XOR sum of $N$ ones is $1 \oplus 1 \oplus \dots \oplus 1$ ($N$ times) $= 1$.
*   **If $N$ is even**: The XOR sum of $N$ ones is $1 \oplus 1 \oplus \dots \oplus 1$ ($N$ times) $= 0$.

Since every row, column, and diagonal consists of exactly $N$ cells, they will all result in the same XOR sum (either $1$ or $0$ depending on $N$). Because the problem does not specify that the XOR sum must be a non-zero value, filling the grid with $1$s satisfies the condition for any $N \ge 1$.

## Complexity Analysis
- **Time Complexity**: $O(N^2)$ per test case, as we must print $N^2$ integers to construct the grid.
- **Space Complexity**: $O(1)$, as we print the grid values directly without storing them in a data structure.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to fill an N x N grid with positive integers such that the XOR sum of 
 * every row, every column, and both main diagonals is the same.
 * 
 * A simple construction is to fill the entire grid with the same constant value, 
 * say '1'. 
 * 
 * Let's check:
 * If every cell is 1:
 * - Row XOR: 1 ^ 1 ^ ... ^ 1 (N times).
 *   If N is odd, XOR sum is 1.
 *   If N is even, XOR sum is 0.
 * - Column XOR: Same as row XOR.
 * - Diagonal XOR: Same as row XOR.
 * 
 * Since the problem asks for the XOR sum to be the same for all rows, columns, 
 * and diagonals, filling the grid with 1s works for any N.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << 1 << (j == n - 1 ? "" : " ");
            }
            cout << "\n";
        }
    }
    return 0;
}
```