# [Credit score (CREDSCORE)](https://www.codechef.com/problems/CREDSCORE)

- **Difficulty Rating**: 459
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine if a person is eligible for a credit card based on their credit score $X$. According to the problem, a person is eligible if their credit score is greater than or equal to 750. We need to output "YES" if the condition is met, and "NO" otherwise.

## Intuition & Mathematical Observation
The problem defines a simple threshold condition. We are given an integer $X$ representing the credit score. 
- If $X \ge 750$, the condition is satisfied.
- If $X < 750$, the condition is not satisfied.

This is a straightforward conditional check that can be implemented using an `if-else` statement.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform a single comparison operation.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: CREDSCORE
 * Logic: Check if the given credit score X is greater than or equal to 750.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Read the credit score X
    long long X;
    if (cin >> X) {
        // Check if the score meets the threshold of 750
        if (X >= 750) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```