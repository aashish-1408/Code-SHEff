# [Miami GP (F1RULE)](https://www.codechef.com/problems/F1RULE)

- **Difficulty Rating**: 487
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if Chef qualifies for the Miami Grand Prix based on the "107% rule." Given the fastest qualifying time $X$ and Chef's time $Y$, Chef qualifies if their time is no more than 107% of the fastest time. Formally, Chef qualifies if $Y \le 1.07 \times X$.

## Intuition & Mathematical Observation
The condition given is $Y \le 1.07 \times X$. 

To avoid potential floating-point precision errors (which can occur when dealing with decimals in programming), it is best practice to convert the inequality into integer arithmetic. We can multiply both sides of the inequality by 100:

$$100 \times Y \le 107 \times X$$

By using this transformed inequality, we can perform all calculations using standard integers, ensuring the solution is robust and accurate. Given the constraints $1 \le X \le Y \le 200$, the maximum value on either side is $21,400$, which fits well within a standard 32-bit integer.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and perform the comparison.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The 107% rule states that Chef's time Y must be less than or equal to 107% of X.
 * Mathematically: Y <= 1.07 * X
 * To avoid floating point precision issues, we can multiply both sides by 100:
 * 100 * Y <= 107 * X
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x, y;
        cin >> x >> y;

        // Check if Chef's time Y is within 107% of X
        // Y <= 1.07 * X  <=>  100 * Y <= 107 * X
        if (100 * y <= 107 * x) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```