# [Test Match Target (TESTTGT)](https://www.codechef.com/problems/TESTTGT)

- **Difficulty Rating**: 286
- **Solved in**: 3 attempt(s)

## Problem Summary
In a test match scenario, Australia scores $X$ runs in the first innings and $Z$ runs in the second innings. India has already scored $Y$ runs in their final innings. We need to determine the minimum number of additional runs India must score to win the match. A team wins if their total score is strictly greater than the opponent's total score. If India is already leading, the answer is 0.

## Intuition & Mathematical Observation
1. **Calculate Australia's Total**: Australia's total score is the sum of their two innings: $Total_{Aus} = X + Z$.
2. **Check Current Status**: 
   - If India's current score $Y$ is already greater than $Total_{Aus}$, India has already won. In this case, the runs needed is $0$.
   - If $Y \le Total_{Aus}$, India needs to reach a score of at least $Total_{Aus} + 1$ to win.
3. **Calculate Runs Needed**: The number of additional runs required is the difference between the target score and India's current score:
   $$Runs_{needed} = (Total_{Aus} + 1) - Y$$
   Substituting $Total_{Aus}$:
   $$Runs_{needed} = (X + Z + 1) - Y$$

## Complexity Analysis
- **Time Complexity**: $O(1)$, as the solution involves only basic arithmetic operations that execute in constant time regardless of the input size.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Australia's total score = X + Z
 * India's current score = Y
 * 
 * If Y > (X + Z), India has already won, output 0.
 * Otherwise, India needs to reach a total of (X + Z + 1).
 * The runs needed in the 4th innings = (X + Z + 1) - Y.
 */

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long X, Y, Z;
    if (cin >> X >> Y >> Z) {
        long long australia_total = X + Z;
        
        if (Y > australia_total) {
            cout << 0 << endl;
        } else {
            // India needs to score enough to make their total (Y + runs_needed) 
            // strictly greater than australia_total.
            // Y + runs_needed = australia_total + 1
            // runs_needed = australia_total - Y + 1
            long long runs_needed = australia_total - Y + 1;
            cout << runs_needed << endl;
        }
    }

    return 0;
}
```