# [Cricket World Cup Qualifier (CWC23QUALIF)](https://www.codechef.com/problems/CWC23QUALIF)

- **Difficulty Rating**: 203
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if a cricket team qualifies for the World Cup based on their points. A team qualifies if they have earned at least 12 points. Given an integer $X$ representing the points earned by a team, we need to output "Yes" if $X \ge 12$, and "No" otherwise.

## Intuition & Mathematical Observation
The problem is a straightforward conditional check. We are given a threshold value of 12. 
- If the input $X$ is greater than or equal to 12, the condition for qualification is satisfied.
- If the input $X$ is strictly less than 12, the condition is not satisfied.

This can be implemented using a simple `if-else` statement. Since the constraints on $X$ are small, a standard integer type is sufficient, though `long long` is used here for robustness.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform a single comparison and a print operation.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Cricket World Cup Qualifier
 * Logic: A team qualifies if their score X is >= 12.
 * Time Complexity: O(1) per test case
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Read the input integer X
    long long X;
    if (cin >> X) {
        // Check if the score meets the qualification threshold
        if (X >= 12) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```