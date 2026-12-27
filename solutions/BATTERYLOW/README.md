# [Battery Low (BATTERYLOW)](https://www.codechef.com/problems/BATTERYLOW)

- **Difficulty Rating**: 479
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if a phone's battery is considered "low." A phone is defined as having a low battery if its current charge level $X$ is 15% or less. Given the battery percentage, we need to output "Yes" if the battery is low, and "No" otherwise.

## Intuition & Mathematical Observation
The condition provided is straightforward:
- If $X \le 15$, the battery is low.
- If $X > 15$, the battery is not low.

This is a simple conditional check. For each test case, we read the integer $X$ and apply an `if-else` statement to compare it against the threshold value of 15.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Since we perform a constant time operation ($O(1)$) for each test case, the total time complexity is linear with respect to the number of inputs.
- **Space Complexity**: $O(1)$, as we only use a single integer variable to store the battery level for each test case, requiring no additional data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: BATTERYLOW
 * Logic: If battery level X <= 15, print "Yes", else print "No".
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a single integer variable.
 */

int main() {
    // Fast I/O setup for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if battery level is 15% or less
        if (x <= 15) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
    
    return 0;
}
```