# [Best of Two (BESTOFTWO)](https://www.codechef.com/problems/BESTOFTWO)

- **Difficulty Rating**: 284
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine the final score of a participant who makes two attempts at a task. The final score is defined as the maximum of the two scores obtained in these attempts. Given two integers $X$ and $Y$, we need to output $\max(X, Y)$.

## Intuition & Mathematical Observation
The problem is a straightforward comparison task. Since we are given two integers, $X$ and $Y$, we simply need to compare them:
1. If $X$ is greater than or equal to $Y$, then $X$ is the maximum.
2. If $Y$ is greater than $X$, then $Y$ is the maximum.

In C++, this can be implemented using a simple `if-else` statement or the built-in `std::max(x, y)` function.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform a single comparison and output operation.
- **Space Complexity**: $O(1)$, as we only use a constant amount of extra space to store the input variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: BESTOFTWO
 * The goal is to find the maximum of two integers X and Y.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The final score is the maximum of the two attempts
        // We can use the built-in max function or a simple conditional
        cout << max(x, y) << "\n";
    }
    
    return 0;
}
```