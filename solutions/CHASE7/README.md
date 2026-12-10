# [Chase Possible (CHASE7)](https://www.codechef.com/problems/CHASE7)

- **Difficulty Rating**: 235
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is chasing a target of $R$ runs in a cricket match with $B$ balls remaining. In each ball, the maximum number of runs Chef can score is 6. We need to determine if it is mathematically possible for Chef to score at least $R$ runs within the remaining $B$ balls.

## Intuition & Mathematical Observation
To determine if the target is reachable, we must calculate the maximum possible score Chef can achieve. 
- Since the maximum runs per ball is 6, in $B$ balls, the maximum total runs Chef can score is $6 \times B$.
- If this maximum potential score ($6 \times B$) is greater than or equal to the target $R$, then it is possible for Chef to win.
- Otherwise, even if Chef hits a six on every single ball, they will fall short of the target.

The condition for success is simply:
$$6 \times B \ge R$$

## Complexity Analysis
- **Time Complexity**: $O(1)$, as the solution involves a simple arithmetic calculation and a comparison, which takes constant time regardless of the input size.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs to score at least R runs in B balls.
 * The maximum runs Chef can score in one ball is 6.
 * Therefore, the maximum total runs Chef can score in B balls is 6 * B.
 * Chef can win if 6 * B >= R.
 * 
 * Constraints:
 * R <= 300, B <= 120.
 * 6 * 120 = 720, which fits comfortably in a standard integer.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long R, B;
    // Read the target runs (R) and remaining balls (B)
    if (cin >> R >> B) {
        // Calculate maximum possible runs
        long long max_runs = 6 * B;

        // Check if it's possible to reach or exceed R
        if (max_runs >= R) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```