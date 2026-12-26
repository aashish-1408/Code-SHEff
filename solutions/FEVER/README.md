# [Fever (FEVER)](https://www.codechef.com/problems/FEVER)

- **Difficulty Rating**: 348
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if a person has a fever based on their body temperature $X$. According to the problem statement, a person is considered to have a fever if their temperature is strictly greater than 98 degrees. We need to output "YES" if the condition is met, and "NO" otherwise.

## Intuition & Mathematical Observation
The logic is straightforward:
1. We are given an integer $X$ representing the temperature.
2. We need to evaluate the boolean condition: $X > 98$.
3. If the condition evaluates to `true`, print "YES".
4. If the condition evaluates to `false` (i.e., $X \le 98$), print "NO".

Since the constraints are small and the logic is a simple comparison, a basic `if-else` statement is sufficient to solve the problem.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison and output operation.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the input temperature per test case.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Fever
 * Logic: A person has a fever if their temperature X > 98.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a single integer variable.
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Check if temperature is strictly greater than 98
        if (x > 98) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```