# [Right There (RIGHTTHERE)](https://www.codechef.com/problems/RIGHTTHERE)

- **Difficulty Rating**: 299
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef wants to host a party in a hall that has a maximum capacity of $X$ people. Given that $N$ people are planning to attend the party, determine if the hall can accommodate all of them. You need to output "YES" if the hall can hold all $N$ people (i.e., $N \le X$) and "NO" otherwise.

## Intuition & Mathematical Observation
The problem is a straightforward comparison task. We are given two integers, $N$ (number of people) and $X$ (capacity). 
- If $N \le X$, the condition is satisfied, and the party can be held.
- If $N > X$, the hall is too small, and the party cannot be held.

Since the constraints are very small ($1 \le N, X \le 10$), a simple `if-else` conditional statement is sufficient to solve the problem.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef wants to host N people in a hall with capacity X.
 * The condition to host the party is that the number of people N 
 * must be less than or equal to the capacity X (N <= X).
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= N, X <= 10
 * Since N and X are small, standard integer types are sufficient.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n, x;
        cin >> n >> x;
        
        // Check if the number of people is within the hall's capacity
        if (n <= x) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```