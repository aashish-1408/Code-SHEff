# [Chef and Chocolate (CHCHCL)](https://www.codechef.com/problems/CHCHCL)

- **Difficulty Rating**: 1343
- **Solved in**: 2 attempt(s)

## Problem Summary
Chef has a chocolate bar of size $N \times M$. Two players take turns cutting the chocolate. A cut consists of choosing a piece of chocolate and cutting it along any of the grid lines. The game ends when the chocolate is broken into $1 \times 1$ pieces. The player who makes the last cut wins. We need to determine if the first player wins, assuming both play optimally.

## Intuition & Mathematical Observation
This is a classic impartial game that can be solved by observing the total number of moves required to reach the terminal state.

1.  **Total Moves**: Regardless of the sequence of cuts, to reduce an $N \times M$ chocolate bar into $N \times M$ individual $1 \times 1$ pieces, we must perform exactly $(N \times M) - 1$ cuts. Each cut increases the total number of pieces by exactly one.
2.  **Winning Condition**: 
    *   If the total number of moves $(N \times M - 1)$ is **odd**, the first player will make the last move and win.
    *   If the total number of moves $(N \times M - 1)$ is **even**, the second player will make the last move and win.
3.  **Parity Logic**:
    *   $(N \times M - 1)$ is odd if $(N \times M)$ is **even**.
    *   $(N \times M)$ is even if at least one of $N$ or $M$ is even.
    *   Conversely, if both $N$ and $M$ are odd, $(N \times M)$ is odd, making $(N \times M - 1)$ even, which leads to a win for the second player.

Thus, the first player wins ("Yes") if $N \times M$ is even, and the second player wins ("No") if $N \times M$ is odd.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform a simple parity check. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input dimensions.

## Solution Code

```cpp
#include <iostream>

/**
 * Problem Analysis:
 * The game is a finite impartial game. Each cut increases the number of pieces by 1.
 * Starting with 1 piece (n x m), we end with n*m pieces of size 1x1.
 * Total moves = (n * m) - 1.
 * 
 * If (n * m - 1) is odd, the first player wins ("Yes").
 * If (n * m - 1) is even, the second player wins ("No").
 * 
 * (n * m - 1) is odd if (n * m) is even.
 * (n * m) is even if at least one of n or m is even.
 * 
 * Constraints: n, m <= 10^9. 
 * n * m can be up to 10^18, which fits in a 64-bit integer (long long).
 */

using namespace std;

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, m;
        cin >> n >> m;

        // If n or m is even, the product is even.
        // If both are odd, the product is odd.
        if ((n % 2 == 0) || (m % 2 == 0)) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```