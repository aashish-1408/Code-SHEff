# [Water Consumption (WATERCONS)](https://www.codechef.com/problems/WATERCONS)

- **Difficulty Rating**: 254
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if Chef has consumed at least 2000 milliliters of water. Given an integer $X$ representing the amount of water consumed in milliliters, we need to output "YES" if $X \ge 2000$, and "NO" otherwise.

## Intuition & Mathematical Observation
The problem is a straightforward conditional check. We are given a threshold value of 2000 ml. 
- If the input $X$ is greater than or equal to 2000, the condition is satisfied.
- If the input $X$ is strictly less than 2000, the condition is not satisfied.

This can be implemented using a simple `if-else` statement within a loop that handles the number of test cases $T$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison and output operation.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the input $X$ for each test case, requiring no extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: WATERCONS
 * The goal is to check if the input integer X is greater than or equal to 2000.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a single variable to store input.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Check if Chef drank at least 2000 ml
        if (x >= 2000) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```