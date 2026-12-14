# [Equal Chocolates (SNCO)](https://www.codechef.com/problems/SNCO)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if the total number of chocolates in two different scenarios is equal. Specifically, given four integers $A, X, B,$ and $Y$, we need to check if the product of the first pair ($A \times X$) is equal to the product of the second pair ($B \times Y$). If $A \times X = B \times Y$, we output "YES"; otherwise, we output "NO".

## Intuition & Mathematical Observation
The constraints for the input variables are $1 \le A, X, B, Y \le 100$. 
- The maximum possible value for any product is $100 \times 100 = 10,000$.
- Since $10,000$ is well within the range of a standard 32-bit integer (`int` in C++), we do not need to worry about overflow. However, using `long long` is a good habit in competitive programming to prevent potential overflow issues in similar problems with larger constraints.
- The logic is a straightforward equality check: `(A * X) == (B * Y)`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution involves a constant number of arithmetic operations and comparisons.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the four input variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Equal Chocolates
 * The problem asks to compare the product of two pairs of integers:
 * (A * X) vs (B * Y).
 * Given constraints are 1 <= A, X, B, Y <= 100.
 * The maximum product is 100 * 100 = 10,000, which fits easily into a standard 32-bit integer.
 */

void solve() {
    long long A, X, B, Y;
    // Read the four integers from standard input
    if (!(cin >> A >> X >> B >> Y)) return;

    // Compare the products and print the result
    if (A * X == B * Y) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O setup for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Execute the solver
    solve();

    return 0;
}
```