# [Exact Marks (GENIUS)](https://www.codechef.com/problems/GENIUS)

- **Difficulty Rating**: 1291
- **Solved in**: 1 attempt(s)

## Problem Summary
Given $N$ total questions and a target score $X$, we need to determine if it is possible to assign $A$ (correct answers), $B$ (incorrect answers), and $C$ (unattempted questions) such that:
1. $A + B + C = N$
2. $3A - B = X$
3. $0 \le A, B, C \le N$

If such a distribution exists, output "YES" along with the values of $A, B,$ and $C$. Otherwise, output "NO".

## Intuition & Mathematical Observation
We have a system of two linear equations with three variables:
1. $A + B + C = N$
2. $3A - B = X$

From the second equation, we can express $B$ in terms of $A$:
$B = 3A - X$

Substituting this into the first equation:
$A + (3A - X) + C = N$
$4A - X + C = N$
$C = N + X - 4A$

Since $A, B,$ and $C$ must be non-negative and $\le N$, we can derive the constraints for $A$:
- To satisfy $B \ge 0$, we need $3A - X \ge 0 \implies A \ge X/3$. The smallest integer $A$ is $\lceil X/3 \rceil$, which can be calculated as `(X + 2) / 3` using integer division.
- Once we calculate this minimal $A$, we can derive $B$ and $C$.
- Finally, we validate if $0 \le A, B, C \le N$ and if the original equation $3A - B = X$ holds true. If all conditions are met, we have found a valid solution.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are performing a constant number of arithmetic operations. Total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the inputs and calculated results.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find A, B, C such that:
 * 1) A + B + C = N
 * 2) 3*A - 1*B + 0*C = X
 * 3) 0 <= A, B, C <= N
 */

void solve() {
    long long N, X;
    cin >> N >> X;

    // A is the number of correct answers.
    // From 3*A - B = X, we get B = 3*A - X.
    // To minimize A, we start from the smallest possible A such that B >= 0.
    // A = ceil(X / 3.0)
    long long A = (X + 2) / 3;
    long long B = 3 * A - X;
    long long C = N - A - B;

    // Validate the constraints
    if (A >= 0 && A <= N && B >= 0 && B <= N && C >= 0 && C <= N && (3 * A - B == X)) {
        cout << "YES" << "\n";
        cout << A << " " << B << " " << C << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```