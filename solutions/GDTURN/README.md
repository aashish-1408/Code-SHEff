# [Good Turn (GDTURN)](https://www.codechef.com/problems/GDTURN)

- **Difficulty Rating**: 238
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef and Chefina are playing a game involving two dice. In each turn, they roll the dice, resulting in two values, $X$ and $Y$. A turn is considered "good" if the sum of the two dice values is strictly greater than 6. Given $T$ test cases, determine for each turn whether it is a "good" turn.

## Intuition & Mathematical Observation
The problem asks us to evaluate a simple condition for each pair of integers $(X, Y)$:
1. Calculate the sum $S = X + Y$.
2. Check if $S > 6$.
3. If the condition holds, output `YES`; otherwise, output `NO`.

Since the constraints are very small ($1 \le X, Y \le 6$), a simple `if-else` statement inside a loop is sufficient to handle the logic efficiently.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and do not require any extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: GDTURN
 * Logic: A turn is "good" if X + Y > 6.
 * Constraints: 1 <= T <= 100, 1 <= X, Y <= 6.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Check if the sum is strictly greater than 6
        if (x + y > 6) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```