# [Kitchen Timings (KITCHENTIME)](https://www.codechef.com/problems/KITCHENTIME)

- **Difficulty Rating**: 273
- **Solved in**: 1 attempt(s)

## Problem Summary
The Chef works in the kitchen starting from $X$ PM and finishes at $Y$ PM. Given the start time $X$ and the end time $Y$, the task is to calculate the total number of hours the Chef spends working in the kitchen.

## Intuition & Mathematical Observation
Since both $X$ and $Y$ are given in the same 12-hour cycle (PM) and $X < Y$, the duration is simply the difference between the end time and the start time. 

Mathematically, the duration $D$ is calculated as:
$$D = Y - X$$

Because the constraints guarantee $1 \le X < Y \le 12$, the result will always be a positive integer representing the total hours worked.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time subtraction operation.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The Chef works from X pm to Y pm.
 * Since both X and Y are in the same 12-hour cycle (pm), 
 * the total duration is simply the difference between the end time and start time.
 * Duration = Y - X.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X < Y <= 12
 * Time complexity: O(T)
 * Space complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        // Calculate the difference
        int duration = y - x;
        
        // Output the result
        cout << duration << "\n";
    }
    
    return 0;
}
```