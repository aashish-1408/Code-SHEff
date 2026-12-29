# [Water Requirement (WATERREQ)](https://www.codechef.com/problems/WATERREQ)

- **Difficulty Rating**: 351
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to calculate the total amount of water required for a water cooler to run for $N$ hours. We are given that the cooler consumes exactly 2 liters of water for every 1 hour of operation. Given $N$, we need to output the total liters required.

## Intuition & Mathematical Observation
The relationship between the time ($N$) and the water required is linear. Since the rate of consumption is constant at 2 liters per hour, the total water required for $N$ hours can be calculated using the simple formula:
$$\text{Total Water} = N \times 2$$
Given the constraints ($N \le 1000$), the result will not exceed 2000, which fits well within standard integer types.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case is solved in $O(1)$ time.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem states that the water cooler requires 2 liters of water for 1 hour.
 * Therefore, for N hours, the required water is 2 * N liters.
 * 
 * Constraints:
 * T <= 1000, N <= 1000.
 * The result will be at most 2 * 1000 = 2000, which fits comfortably in a standard 32-bit integer.
 * Time complexity per test case: O(1)
 * Total time complexity: O(T)
 * Space complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n;
        if (cin >> n) {
            // Calculate required water: 2 liters per hour
            long long result = n * 2;
            cout << result << "\n";
        }
    }

    return 0;
}
```