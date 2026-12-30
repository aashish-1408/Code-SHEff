# [Rain in Chefland (RAINFALL1)](https://www.codechef.com/problems/RAINFALL1)

- **Difficulty Rating**: 328
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to categorize the intensity of rainfall based on the amount of rain ($X$) measured in millimeters. The categories are defined as follows:
- **LIGHT**: If $X < 3$.
- **MODERATE**: If $3 \le X < 7$.
- **HEAVY**: If $X \ge 7$.

## Intuition & Mathematical Observation
The problem is a straightforward implementation of conditional logic. Since the ranges are mutually exclusive and cover all possible non-negative values of $X$, we can use a simple `if-else if-else` structure to determine the category:
1. First, check if $X$ is strictly less than 3.
2. If not, check if $X$ is at least 3 but less than 7.
3. If neither condition is met, it implies $X \ge 7$, which corresponds to the "HEAVY" category.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the input $X$ and do not require any additional data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: RAINFALL1
 * Logic:
 * - LIGHT: X < 3
 * - MODERATE: 3 <= X < 7
 * - HEAVY: X >= 7
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long x;
        cin >> x;

        if (x < 3) {
            cout << "LIGHT" << "\n";
        } else if (x >= 3 && x < 7) {
            cout << "MODERATE" << "\n";
        } else {
            cout << "HEAVY" << "\n";
        }
    }

    return 0;
}
```