# [Disabled King (DISABLEDKING)](https://www.codechef.com/problems/DISABLEDKING)

- **Difficulty Rating**: 1237
- **Solved in**: 1 attempt(s)

## Problem Summary
A king is placed at position $(1, 1)$ on an $N \times N$ chessboard. The king can only move diagonally or vertically (i.e., to $(x \pm 1, y \pm 1)$ or $(x, y \pm 1)$). It cannot move horizontally. The goal is to find the minimum number of moves required to reach the position $(N, 1)$.

## Intuition & Mathematical Observation
The king needs to increase its x-coordinate from $1$ to $N$, which requires a minimum of $N-1$ steps. Let's analyze the parity of the moves:

1.  **If $N$ is odd:**
    *   The distance to cover in the x-direction is $N-1$, which is an **even** number.
    *   Since each move changes the y-coordinate by $\pm 1$, after an even number of moves, the parity of the y-coordinate remains the same as the starting position.
    *   Starting at $y=1$, after $N-1$ moves, the king will be at $y=1$. Thus, the king reaches $(N, 1)$ in exactly **$N-1$** moves.

2.  **If $N$ is even:**
    *   The distance to cover in the x-direction is $N-1$, which is an **odd** number.
    *   After $N-1$ moves, the y-coordinate will have changed parity (from $1$ to $2$ or $0$). Since the board is $N \times N$, the king will be at $y=2$.
    *   The king requires one additional move to return to $y=1$. Thus, the total moves required is $(N-1) + 1 = \mathbf{N}$.

**Conclusion:**
- If $N$ is even, the answer is $N$.
- If $N$ is odd, the answer is $N-1$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution involves a simple parity check. Total time complexity is $O(T)$ for $T$ test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and output.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The king needs to travel from x=1 to x=N.
 * Each move changes the x-coordinate by at most 1.
 * If N is odd, N-1 is even, allowing the king to return to y=1 in N-1 moves.
 * If N is even, N-1 is odd, forcing the king to be at y=2 after N-1 moves,
 * requiring one extra move to reach y=1.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        // Apply the derived logic
        if (n % 2 == 0) {
            cout << n << "\n";
        } else {
            cout << n - 1 << "\n";
        }
    }
    return 0;
}
```