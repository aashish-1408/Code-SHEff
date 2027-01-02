# [Candy Store (CANDYSTORE)](https://www.codechef.com/problems/CANDYSTORE)

- **Difficulty Rating**: 429
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a target of selling $X$ chocolates. 
- For every chocolate sold up to the target $X$, Chef earns 1 rupee.
- For every chocolate sold beyond the target $X$ (i.e., $Y > X$), Chef earns 2 rupees for each extra chocolate.
Given $X$ and $Y$, calculate the total earnings.

## Intuition & Mathematical Observation
The problem can be broken down into two simple conditional cases:

1. **Case 1: $Y \le X$**
   Chef has not exceeded the target. Every chocolate sold earns 1 rupee.
   - Total Earnings = $Y \times 1 = Y$.

2. **Case 2: $Y > X$**
   Chef earns 1 rupee for the first $X$ chocolates. For the remaining $(Y - X)$ chocolates, Chef earns 2 rupees each.
   - Total Earnings = $(X \times 1) + (Y - X) \times 2$.
   - This simplifies to: $X + 2Y - 2X = 2Y - X$.

Since the constraints are very small ($1 \le X, Y \le 10$), standard integer arithmetic is perfectly efficient.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculation involves basic arithmetic operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has a goal X.
 * If Y <= X, Chef earns 1 rupee per chocolate sold. Total = Y.
 * If Y > X, Chef earns 1 rupee for the first X chocolates, 
 * and 2 rupees for each of the (Y - X) extra chocolates.
 * Total = X + (Y - X) * 2.
 * 
 * Constraints: 1 <= X, Y <= 10.
 * The values are small, so standard integer types are sufficient.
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

        if (y <= x) {
            // Chef did not exceed the goal
            cout << y << "\n";
        } else {
            // Chef exceeded the goal
            // First X chocolates earn 1 rupee each
            // Remaining (Y - X) chocolates earn 2 rupees each
            long long total = x + (y - x) * 2;
            cout << total << "\n";
        }
    }

    return 0;
}
```