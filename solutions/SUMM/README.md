# [Sum it (SUMM)](https://www.codechef.com/problems/SUMM)

- **Difficulty Rating**: 308
- **Solved in**: 1 attempt(s)

## Problem Summary
Given three integers $A$, $B$, and $C$, determine whether the sum of $A$ and $B$ is exactly equal to $C$. You need to output "YES" if $A + B = C$, and "NO" otherwise.

## Intuition & Mathematical Observation
The problem is a direct implementation of basic arithmetic. Since the constraints are very small ($0 \le A, B, C \le 100$), there is no risk of integer overflow when calculating $A + B$. We simply read the three integers for each test case, compute their sum, and compare the result with $C$ using a standard conditional statement.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of extra space for variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: SUMM
 * The task is to verify if A + B == C.
 * Constraints are small (0 <= A, B, C <= 100), so standard int is sufficient.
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
        int a, b, c;
        cin >> a >> b >> c;
        
        // Check if the sum of a and b equals c
        if (a + b == c) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```