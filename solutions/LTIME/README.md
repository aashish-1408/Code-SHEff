# [Lunchtime (LTIME)](https://www.codechef.com/problems/LTIME)

- **Difficulty Rating**: 352
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef's lunchtime is defined as any time between 1 PM and 4 PM (inclusive). Given an integer $X$ representing the time in hours, determine if it falls within this lunchtime window. Output "YES" if it is lunchtime, and "NO" otherwise.

## Intuition & Mathematical Observation
The problem asks us to verify if a given integer $X$ lies within the closed interval $[1, 4]$. 
- If $1 \le X \le 4$, the condition is satisfied.
- Otherwise, the condition is not satisfied.

This can be implemented using a simple conditional `if` statement checking both boundaries.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison.
- **Space Complexity**: $O(1)$, as we only use a single integer variable to store the input for each test case.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Lunchtime
 * Logic: Chef's lunchtime is between 1 pm and 4 pm inclusive.
 * We need to check if the given integer X satisfies 1 <= X <= 4.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if X is within the range [1, 4]
        if (x >= 1 && x <= 4) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```