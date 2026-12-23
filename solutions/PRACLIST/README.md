# [How many unattempted problems (PRACLIST)](https://www.codechef.com/problems/PRACLIST)

- **Difficulty Rating**: 264
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to calculate the number of problems a student has yet to attempt. We are given two integers: $X$, representing the total number of problems in the practice list, and $Y$, representing the number of problems the student has already attempted. We need to find the difference between the total problems and the attempted problems.

## Intuition & Mathematical Observation
The logic is straightforward: since $X$ is the total count and $Y$ is the subset of problems already completed, the remaining (unattempted) problems are simply the difference between the two.

Mathematically, the number of unattempted problems is:
$$\text{Unattempted} = X - Y$$

Given the constraints $1 \le Y \le X \le 1000$, the result will always be a non-negative integer, and standard integer types are sufficient to store the values.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a single subtraction operation, which takes constant time regardless of the input size.
- **Space Complexity**: $O(1)$ — We only use a fixed amount of memory to store the two input variables and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: How many unattempted problems
 * Logic: The number of unattempted problems is simply the total number of problems (X)
 * minus the number of attempted problems (Y).
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // X: Total problems, Y: Attempted problems
    // Constraints: 1 <= Y <= X <= 1000
    long long X, Y;
    
    if (cin >> X >> Y) {
        // The number of unattempted problems is the difference
        long long unattempted = X - Y;
        
        // Output the result
        cout << unattempted << "\n";
    }

    return 0;
}
```