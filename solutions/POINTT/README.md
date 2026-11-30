# [Points Table (POINTT)](https://www.codechef.com/problems/POINTT)

- **Difficulty Rating**: 314
- **Solved in**: 2 attempt(s)

## Problem Summary
The problem asks us to determine the winner of a game based on two sets of scores: Alice's scores $(X, Y)$ and Bob's scores $(A, B)$. The winner is decided by comparing the primary scores ($X$ and $A$). If the primary scores are equal, the secondary scores ($Y$ and $B$) are compared. If both scores are identical, Alice is declared the winner.

## Intuition & Mathematical Observation
The rules can be summarized as a lexicographical comparison. We are essentially comparing the ordered pairs $(X, Y)$ and $(A, B)$ where Alice wins if $(X, Y) \ge (A, B)$.

1. **Primary Comparison**: If $X > A$, Alice wins. If $A > X$, Bob wins.
2. **Secondary Comparison**: If $X = A$, we look at $Y$ and $B$.
   - If $Y > B$, Alice wins.
   - If $B > Y$, Bob wins.
   - If $Y = B$, Alice wins (as per the tiebreaker rule).

Combining these, Alice wins if $X > A$ or ($X = A$ and $Y \ge B$). Otherwise, Bob wins.

## Complexity Analysis
- **Time Complexity**: $O(1)$, as the solution performs a constant number of comparisons regardless of the input values.
- **Space Complexity**: $O(1)$, as we only store four integer variables.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Alice: (X, Y)
 * Bob: (A, B)
 * 
 * Rules:
 * 1. If X > A, Alice wins.
 * 2. If A > X, Bob wins.
 * 3. If X == A:
 *    a. If Y > B, Alice wins.
 *    b. If B > Y, Bob wins.
 *    c. If Y == B, Alice wins (tiebreaker).
 * 
 * Simplified Logic:
 * Alice wins if:
 * (X > A) OR (X == A AND Y >= B)
 * Otherwise, Bob wins.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, Y, A, B;
    // Read the four integers directly as per the problem statement
    if (cin >> X >> Y >> A >> B) {
        // Apply the logic derived from the rules
        if (X > A) {
            cout << "Alice" << endl;
        } else if (A > X) {
            cout << "Bob" << endl;
        } else {
            // Primary scores are equal, check secondary
            // If Y >= B, Alice wins (includes the tiebreaker rule)
            if (Y >= B) {
                cout << "Alice" << endl;
            } else {
                cout << "Bob" << endl;
            }
        }
    }

    return 0;
}
```