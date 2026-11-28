# [Adding Dice (ADDDICE)](https://www.codechef.com/problems/ADDDICE)

- **Difficulty Rating**: -1
- **Solved in**: 2 attempt(s)

## Problem Summary
Given the result of a standard six-sided die roll $X$ (where $1 \le X \le 6$), determine if it is possible to obtain a sum of $9$ by adding the result of a second standard six-sided die roll $Y$ (where $1 \le Y \le 6$). In other words, check if there exists an integer $Y \in [1, 6]$ such that $X + Y = 9$.

## Intuition & Mathematical Observation
To satisfy the equation $X + Y = 9$, we can express $Y$ as:
$$Y = 9 - X$$

Since the second die must also result in a value between $1$ and $6$ inclusive, we must satisfy the following inequality:
$$1 \le 9 - X \le 6$$

Solving this inequality for $X$:
1. $9 - X \ge 1 \implies X \le 8$
2. $9 - X \le 6 \implies X \ge 3$

Given the problem constraint that $1 \le X \le 6$, the condition for a valid $Y$ to exist is simply $3 \le X \le 6$. If $X$ falls within this range, we output "Yes"; otherwise, we output "No".

## Complexity Analysis
- **Time Complexity**: $O(1)$, as the solution involves a constant number of arithmetic operations and comparisons.
- **Space Complexity**: $O(1)$, as we only use a single integer variable to store the input.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * We have two dice, each with faces numbered 1 to 6.
 * We are given the result of the first die, X.
 * We need to find if there exists a value Y (where 1 <= Y <= 6)
 * such that X + Y = 9.
 * 
 * This implies Y = 9 - X.
 * Since 1 <= Y <= 6, we must have:
 * 1 <= 9 - X <= 6
 * 
 * Solving for X:
 * 1 <= 9 - X  => X <= 8
 * 9 - X <= 6  => X >= 3
 * 
 * Given the constraint 1 <= X <= 6, the condition simplifies to:
 * 3 <= X <= 6.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    // Read the single integer X as per the problem description
    if (cin >> x) {
        // Check if there exists a Y in [1, 6] such that X + Y = 9
        // Y = 9 - X. 
        int y = 9 - x;
        if (y >= 1 && y <= 6) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
    
    return 0;
}
```