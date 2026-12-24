# [Reach the Target (REACHTARGET)](https://www.codechef.com/problems/REACHTARGET)

- **Difficulty Rating**: 281
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to calculate the number of runs a cricket team needs to score to reach a target. Given the target score $X$ and the current score $Y$ achieved by the team, we need to determine how many more runs are required to reach or exceed the target.

## Intuition & Mathematical Observation
To reach a target score $X$ starting from a current score $Y$, the team needs to score the difference between the two values. Mathematically, the number of runs required is simply:
$$\text{Runs Needed} = X - Y$$
Since the problem guarantees that the target $X$ is greater than the current score $Y$, the result will always be a positive integer.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant time subtraction operation for each test case.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the input variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Reach the Target
 * The problem asks for the difference between the target score (X) 
 * and the current score (Y).
 * 
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1), as we only use a few variables.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        // Read target score X and current score Y
        if (cin >> x >> y) {
            // The number of runs needed to win is X - Y
            cout << (x - y) << "\n";
        }
    }

    return 0;
}
```