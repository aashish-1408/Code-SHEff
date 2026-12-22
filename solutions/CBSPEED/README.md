# [Chef and Brain Speed (CBSPEED)](https://www.codechef.com/problems/CBSPEED)

- **Difficulty Rating**: 288
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a threshold speed $X$ and a current speed $Y$. If Chef's current speed $Y$ is strictly greater than the threshold speed $X$, he is prone to making errors. We need to determine if Chef is prone to errors based on these two values.

## Intuition & Mathematical Observation
The problem is a straightforward conditional check. We are given two integers, $X$ and $Y$:
- If $Y > X$, the condition for being prone to errors is met, so we output `YES`.
- Otherwise (if $Y \le X$), the condition is not met, so we output `NO`.

Since the constraints are very small ($1 \le X, Y \le 100$), a simple `if-else` statement is sufficient to solve the problem efficiently.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform a single comparison.
- **Space Complexity**: $O(1)$, as we only use a constant amount of extra space for variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks us to compare two integers X (threshold) and Y (current speed).
 * Chef is prone to errors if Y > X.
 * 
 * Constraints:
 * 1 <= X, Y <= 100
 * Time complexity: O(1) per test case.
 * Space complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, Y;
    // Read the threshold speed X and current speed Y
    if (cin >> X >> Y) {
        // Check if current speed is greater than threshold
        if (Y > X) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```