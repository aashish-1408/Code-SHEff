# [Two Pile Game (TWOPLG)](https://www.codechef.com/problems/TWOPLG)

- **Difficulty Rating**: 1189
- **Solved in**: 1 attempt(s)

## Problem Summary
The game involves two piles: one containing $X$ biscuits and the other containing $Y$ cakes. Players take turns making one of the following moves:
1. Remove 1 biscuit from the first pile ($X \to X-1$, if $X > 0$).
2. Remove 1 biscuit and 1 cake ($X \to X-1, Y \to Y-1$, if $X > 0$ and $Y > 0$).
3. Add 1 biscuit and remove 1 cake ($X \to X+1, Y \to Y-1$, if $Y > 0$).

The game ends when a player cannot make a move. We need to determine the winner assuming optimal play.

## Intuition & Mathematical Observation
By analyzing small values of $(X, Y)$, we can determine the winning and losing positions:

| $Y \setminus X$ | 0 | 1 | 2 | 3 |
| :--- | :--- | :--- | :--- | :--- |
| **0** | B | A | B | A |
| **1** | B | A | B | A |
| **2** | B | A | B | A |

- **Observation**: The state of the game is independent of the number of cakes ($Y$). 
- If $X$ is odd, the current player (Alice) can always make a move that forces the opponent into a losing position.
- If $X$ is even, any move Alice makes results in an odd $X$ for Bob, allowing Bob to win.
- Therefore, the winner is determined solely by the parity of $X$:
    - If $X$ is odd, **Alice** wins.
    - If $X$ is even, **Bob** wins.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution only requires a single parity check. Total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * By testing small values of X and Y, we observe that the outcome of the game
 * depends entirely on the parity of X. 
 * If X is odd, the first player (Alice) has a winning strategy.
 * If X is even, the second player (Bob) has a winning strategy.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The winner is determined by the parity of X
        if (x % 2 != 0) {
            cout << "Alice" << "\n";
        } else {
            cout << "Bob" << "\n";
        }
    }
    return 0;
}
```