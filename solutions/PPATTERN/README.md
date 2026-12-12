# [Print Pattern (PPATTERN)](https://www.codechef.com/problems/PPATTERN)

- **Difficulty Rating**: 1283
- **Solved in**: 2 attempt(s)

## Problem Summary
Given an integer $N$, we need to generate an $N \times N$ matrix filled with integers from $1$ to $N^2$. The filling pattern follows the diagonals where the sum of the row index ($i$) and column index ($j$) is constant. Specifically, we fill the diagonals starting from the top-left corner ($i+j=0$) and move towards the bottom-right corner ($i+j=2N-2$).

## Intuition & Mathematical Observation
The key observation is that all elements on the same diagonal share the same sum $s = i + j$. 
- The value of $s$ ranges from $0$ (top-left corner: $0+0$) to $2N-2$ (bottom-right corner: $(N-1)+(N-1)$).
- For a fixed sum $s$, the row index $i$ must satisfy two conditions:
    1. $0 \le i < N$
    2. $0 \le s - i < N \implies s - N + 1 \le i \le s$
- Combining these, for any diagonal $s$, the row index $i$ ranges from $\max(0, s - N + 1)$ to $\min(N - 1, s)$.
- By iterating through $s$ from $0$ to $2N-2$ and then iterating through the valid row indices $i$ for each $s$, we can fill the matrix sequentially with incrementing values.

## Complexity Analysis
- **Time Complexity**: $O(N^2)$. We visit each of the $N^2$ cells exactly once to assign a value and once to print the matrix.
- **Space Complexity**: $O(N^2)$. We use a 2D vector of size $N \times N$ to store the grid values before printing.

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * The pattern fills the N x N grid along diagonals where (row + col) is constant.
 * The sum s = row + col ranges from 0 to 2N-2.
 * For each sum s, we iterate through valid row indices i such that 0 <= i < N 
 * and 0 <= s - i < N.
 * 
 * Complexity: O(N^2) time and O(N^2) space.
 * Given N <= 100, N^2 = 10,000, which easily passes within the time limit.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<vector<int>> grid(N, vector<int>(N));
    int current_val = 1;
    
    // Iterate through each diagonal sum s from 0 to 2N-2
    for (int s = 0; s <= 2 * N - 2; ++s) {
        // For a fixed sum s, row i ranges from max(0, s - (N-1)) to min(N-1, s)
        int start_row = max(0, s - (N - 1));
        int end_row = min(N - 1, s);
        
        for (int i = start_row; i <= end_row; ++i) {
            int j = s - i;
            grid[i][j] = current_val++;
        }
    }
    
    // Print the resulting grid
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cout << grid[i][j] << (j == N - 1 ? "" : " ");
        }
        cout << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}
```