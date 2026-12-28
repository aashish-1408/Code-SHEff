# [Six Friends (SIXFRIENDS)](https://www.codechef.com/problems/SIXFRIENDS)

- **Difficulty Rating**: 382
- **Solved in**: 1 attempt(s)

## Problem Summary
Six friends are planning a trip and need to book accommodation. They have two options:
1. Book 3 double rooms, where each room costs $X$ rupees.
2. Book 2 triple rooms, where each room costs $Y$ rupees.

The goal is to determine the minimum total cost to accommodate all six friends.

## Intuition & Mathematical Observation
To solve this problem, we simply need to calculate the total cost for each option and compare them:
- **Option 1 (Double Rooms):** Since there are 6 friends and each room holds 2, they need $6 / 2 = 3$ rooms. The total cost is $3 \times X$.
- **Option 2 (Triple Rooms):** Since there are 6 friends and each room holds 3, they need $6 / 3 = 2$ rooms. The total cost is $2 \times Y$.

By calculating both values, we can use the `min()` function (or a simple conditional statement) to output the smaller of the two costs.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the calculated costs.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Six friends need accommodation.
 * Option 1: 3 double rooms. Cost = 3 * X.
 * Option 2: 2 triple rooms. Cost = 2 * Y.
 * We need to find the minimum of (3 * X) and (2 * Y).
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X < Y <= 100
 * Since X and Y are small, standard int is sufficient, but long long is used for safety.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Calculate costs for both options
        long long cost_double = 3 * x;
        long long cost_triple = 2 * y;
        
        // Output the minimum of the two
        if (cost_double < cost_triple) {
            cout << cost_double << "\n";
        } else {
            cout << cost_triple << "\n";
        }
    }
    
    return 0;
}
```