# [Alice and Marks (MARKSTW)](https://www.codechef.com/problems/MARKSTW)

- **Difficulty Rating**: 362
- **Solved in**: 1 attempt(s)

## Problem Summary
Alice and Bob have received their marks for an exam. Alice scored $X$ marks, and Bob scored $Y$ marks. Alice is considered "happy" if her marks are at least double the marks of Bob. We need to determine if Alice is happy based on the given values of $X$ and $Y$.

## Intuition & Mathematical Observation
The problem provides a direct condition for Alice's happiness:
*   Alice is happy if $X \ge 2 \times Y$.
*   Otherwise, she is not happy.

Since the constraints are small ($1 \le X, Y \le 100$), a simple conditional `if-else` statement is sufficient to evaluate this inequality. No complex algorithms or data structures are required.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are performing a single arithmetic operation and a comparison.
- **Space Complexity**: $O(1)$, as we only use two integer variables to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Alice and Marks
 * Logic: Alice is happy if X >= 2 * Y.
 * Constraints: 1 <= X, Y <= 100.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, Y;
    // Read Alice's marks (X) and Bob's marks (Y)
    if (cin >> X >> Y) {
        // Check the condition: Alice's marks >= 2 * Bob's marks
        if (X >= 2 * Y) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```