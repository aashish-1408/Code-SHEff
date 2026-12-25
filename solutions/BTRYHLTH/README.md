# [Battery Health (BTRYHLTH)](https://www.codechef.com/problems/BTRYHLTH)

- **Difficulty Rating**: 296
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if an iPhone's battery is in "optimal" condition. We are given an integer $X$, representing the battery health percentage. According to the problem, the battery is considered optimal if its health is at least 80%. We need to output "YES" if $X \ge 80$, and "NO" otherwise.

## Intuition & Mathematical Observation
The condition provided is straightforward:
*   If $X \ge 80$, the battery is healthy.
*   If $X < 80$, the battery is not healthy.

This is a simple conditional check. By reading the input $X$ for each test case and applying an `if-else` statement, we can determine the correct output. Since the constraints are small and the logic is constant time, this approach is highly efficient.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a single integer variable to store the input for each test case.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Battery Health
 * Logic: An iPhone is in optimal condition if battery health X >= 80.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a single integer variable per test case.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if battery health is 80% or above
        if (x >= 80) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```