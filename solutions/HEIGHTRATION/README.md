# [Height of Rationals (HEIGHTRATION)](https://www.codechef.com/problems/HEIGHTRATION)

- **Difficulty Rating**: 405
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two integers $a$ and $b$ representing a fraction $\frac{a}{b}$, the task is to determine the "height" of the rational number. The height is defined as the maximum value between the numerator ($a$) and the denominator ($b$).

## Intuition & Mathematical Observation
The problem provides a straightforward definition: $\text{height} = \max(a, b)$. Since the constraints are small ($1 \le a, b \le 100$), we simply need to read the two integers and output the larger of the two using a standard comparison or the built-in `max()` function.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a single comparison and output operation, which takes constant time regardless of the input values.
- **Space Complexity**: $O(1)$ — We only use a fixed amount of memory to store the two input variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Height of Rationals
 * The height of a fraction a/b is defined as max(a, b).
 * Given constraints: 1 <= a, b <= 100.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long a, b;
    // Read the numerator and denominator
    if (cin >> a >> b) {
        // The height is defined as the maximum of the numerator and denominator.
        cout << max(a, b) << "\n";
    }

    return 0;
}
```