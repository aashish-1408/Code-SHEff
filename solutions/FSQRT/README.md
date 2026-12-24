# [Finding Square Roots (FSQRT)](https://www.codechef.com/problems/FSQRT)

- **Difficulty Rating**: 420
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to calculate the integer square root of a given non-negative integer $N$. Specifically, for each test case, we need to find $\lfloor \sqrt{N} \rfloor$, which is the largest integer $x$ such that $x^2 \leq N$.

## Intuition & Mathematical Observation
The problem asks for the floor of the square root. In C++, the `<cmath>` library provides the `sqrt()` function, which returns the square root of a number as a `double` (floating-point representation). 

When we cast a floating-point number to an integer type (like `int` or `long long`), the decimal portion is automatically truncated. For example, `sqrt(10)` is approximately `3.162`. Casting `3.162` to an integer results in `3`, which is exactly $\lfloor \sqrt{10} \rfloor$. This approach is efficient and handles the constraints of the problem perfectly.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. The `sqrt()` function typically runs in constant time $O(1)$ at the hardware level.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result, requiring no extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: FSQRT - Finding Square Roots
 * The task is to compute the integer square root of a given number N.
 * Using the built-in sqrt() function and casting to an integer effectively
 * performs the floor operation required.
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n;
        if (cin >> n) {
            // sqrt() returns a double, casting to long long truncates the decimal part,
            // which is equivalent to rounding down to the nearest integer.
            long long result = static_cast<long long>(sqrt(n));
            cout << result << "\n";
        }
    }

    return 0;
}
```