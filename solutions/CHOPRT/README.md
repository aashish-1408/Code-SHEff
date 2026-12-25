# [Chef And Operators (CHOPRT)](https://www.codechef.com/problems/CHOPRT)

- **Difficulty Rating**: 520
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two integers $A$ and $B$, the task is to determine the relationship between them. Specifically, we need to output:
- `>` if $A > B$
- `<` if $A < B$
- `=` if $A = B$

## Intuition & Mathematical Observation
The problem is a straightforward application of conditional statements. Since we are comparing two integers, we simply need to check the three mutually exclusive cases:
1. If $A$ is strictly greater than $B$, the result is `>`.
2. If $A$ is strictly less than $B$, the result is `<`.
3. If neither of the above is true, then $A$ must be equal to $B$, resulting in `=`.

**Note on Data Types:** The problem constraints state $A, B \le 10^9$. While these fit within a standard 32-bit signed `int` (which goes up to $\approx 2 \times 10^9$), using `long long` is a good practice in competitive programming to prevent potential overflow issues if constraints were slightly larger.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and perform the comparison.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Chef And Operators
 * Logic: Compare two integers A and B and output the corresponding relational operator.
 * Constraints: A, B up to 10^9 + 1, so 'long long' is used to ensure safety.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        if (a > b) {
            cout << ">" << "\n";
        } else if (a < b) {
            cout << "<" << "\n";
        } else {
            cout << "=" << "\n";
        }
    }

    return 0;
}
```