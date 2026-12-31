# [Car Trip (CARTRIP)](https://www.codechef.com/problems/CARTRIP)

- **Difficulty Rating**: 374
- **Solved in**: 1 attempt(s)

## Problem Summary
A car rental company charges a fixed rate of 10 units per kilometer. However, there is a minimum charge policy: if the distance traveled is less than 300 kilometers, the customer is still charged for 300 kilometers. Given the distance $X$ traveled by a user, calculate the total cost.

## Intuition & Mathematical Observation
The problem defines a conditional pricing model:
1. If $X < 300$, the cost is $300 \times 10 = 3000$.
2. If $X \geq 300$, the cost is $X \times 10$.

We can simplify this logic by observing that the number of kilometers charged is always the maximum of the actual distance $X$ and the minimum threshold of 300. 
Mathematically, the total cost can be expressed as:
$$\text{Cost} = \max(X, 300) \times 10$$

This approach avoids unnecessary `if-else` branching and handles both cases cleanly.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time calculation.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The cost is 10 per km, with a minimum charge for 300 kms.
 * If X < 300, the cost is 300 * 10 = 3000.
 * If X >= 300, the cost is X * 10.
 * This can be simplified as max(X, 300) * 10.
 * 
 * Constraints:
 * T <= 100
 * X <= 1000
 * The maximum possible cost is 1000 * 10 = 10000, which fits in a standard int.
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
        
        // Calculate the effective distance to be charged
        int effective_distance = max(x, 300);
        
        // Calculate total cost
        long long cost = (long long)effective_distance * 10;
        
        cout << cost << "\n";
    }
    
    return 0;
}
```