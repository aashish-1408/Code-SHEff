# [Game of Pooks (POOK)](https://www.codechef.com/problems/POOK)

- **Difficulty Rating**: 1121
- **Solved in**: 1 attempt(s)

## Problem Summary
In this problem, we are tasked with finding the maximum number of "pooks" that can be placed on an $N \times N$ chessboard such that no two pooks attack each other. A pook at position $(r, c)$ attacks:
1. All squares in row $r$.
2. All squares in column $c$.
3. The squares $(r+1, c-1)$ and $(r+1, c+1)$.

We need to determine the maximum number of pooks for a given $N$.

## Intuition & Mathematical Observation
The pook's movement is essentially a rook's movement with two additional diagonal constraints. 

1. **Base Cases**:
   - For $N=1$: We can place 1 pook.
   - For $N=2$: Placing 2 pooks will always result in a conflict (either by row/column or the diagonal constraint). Thus, the maximum is 1.
   - For $N=3$: We can place 2 pooks (e.g., at $(1,1)$ and $(2,3)$). Placing 3 is impossible due to the diagonal constraints.
   - For $N \ge 4$: We can place $N$ pooks. By placing pooks along the main diagonal $(i, i)$, we satisfy the rook constraint. Since the diagonal threat only affects the *next* row $(i+1)$, and we only place one pook per row, we can arrange them such that they do not interfere with each other.

**Summary of the pattern:**
- $N=1 \implies 1$
- $N=2 \implies 1$
- $N=3 \implies 2$
- $N \ge 4 \implies N$

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution relies on a simple conditional check. Total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and output.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A pook acts like a rook (threatens entire row and column) plus two diagonal 
 * squares (x+1, y-1) and (x+1, y+1).
 * 
 * Pattern observation:
 * N=1: 1
 * N=2: 1
 * N=3: 2
 * N=4: 4
 * N=5: 5
 * 
 * General rule:
 * If N=2, answer is 1.
 * If N=3, answer is 2.
 * Otherwise, answer is N.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;

        if (n == 1) {
            cout << 1 << "\n";
        } else if (n == 2) {
            cout << 1 << "\n";
        } else if (n == 3) {
            cout << 2 << "\n";
        } else {
            // For N >= 4, we can place N pooks.
            cout << n << "\n";
        }
    }

    return 0;
}
```