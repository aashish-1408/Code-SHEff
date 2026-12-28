# [Increase IQ (INCRIQ)](https://www.codechef.com/problems/INCRIQ)

- **Difficulty Rating**: 478
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a current IQ of $X$. Learning an instrument increases his IQ by 7 points. We need to determine if Chef's new IQ will be strictly greater than 170. If it is, output "Yes"; otherwise, output "No".

## Intuition & Mathematical Observation
The problem is a straightforward conditional check. 
1. Chef's current IQ is $X$.
2. After learning the instrument, the new IQ becomes $X + 7$.
3. We simply need to evaluate the boolean expression: `(X + 7) > 170`.

Given the constraints ($100 \le X \le 169$), the calculation will always fit within a standard integer type.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are performing a single addition and a comparison.
- **Space Complexity**: $O(1)$, as we only use a single integer variable to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Increase IQ
 * Logic: Chef's current IQ is X. After learning an instrument, it becomes X + 7.
 * We need to check if X + 7 > 170.
 * 
 * Constraints: 100 <= X <= 169.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X;
    // Read the input integer X
    if (cin >> X) {
        // Check if the new IQ (X + 7) is strictly greater than 170
        if (X + 7 > 170) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```