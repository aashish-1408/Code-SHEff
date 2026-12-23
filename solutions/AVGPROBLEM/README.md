# [Greater Average (AVGPROBLEM)](https://www.codechef.com/problems/AVGPROBLEM)

- **Difficulty Rating**: 500
- **Solved in**: 1 attempt(s)

## Problem Summary
Given three integers $A$, $B$, and $C$, determine if the average of $A$ and $B$ is strictly greater than $C$. In other words, check if $\frac{A + B}{2} > C$.

## Intuition & Mathematical Observation
The problem asks us to compare the average of two numbers with a third number. 
- The direct approach is to calculate `(A + B) / 2.0` and compare it with `C`. However, using floating-point division can sometimes lead to precision errors in programming.
- To ensure absolute accuracy, we can transform the inequality $\frac{A + B}{2} > C$ by multiplying both sides by $2$.
- This results in the equivalent condition: **$A + B > 2 \times C$**.
- Since the constraints are very small ($1 \le A, B, C \le 10$), this approach is perfectly safe from integer overflow and avoids all floating-point issues.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are performing a constant number of arithmetic operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input values.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to check if (A + B) / 2 > C.
 * To avoid floating point precision issues, we can multiply both sides by 2.
 * The inequality becomes: (A + B) > 2 * C.
 * 
 * Constraints: 1 <= A, B, C <= 10.
 * Integer overflow is not a concern here as the values are very small,
 * but using long long is a good practice for competitive programming.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;

        // Check if (a + b) / 2 > c
        // Equivalent to (a + b) > 2 * c
        if ((a + b) > (2 * c)) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```