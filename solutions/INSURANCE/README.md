# [Insurance (INSURANCE)](https://www.codechef.com/problems/INSURANCE)

- **Difficulty Rating**: 475
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given two integers: $X$ (the maximum rebate amount provided by the insurance company) and $Y$ (the actual cost of the repair). The insurance company covers the repair cost up to a maximum of $X$. If the repair cost $Y$ is less than or equal to $X$, the company pays $Y$. If the repair cost $Y$ exceeds $X$, the company pays only $X$. Your task is to determine the total rebate amount.

## Intuition & Mathematical Observation
The problem asks us to compare two values, $X$ and $Y$, and determine the payout. 
- If $Y \le X$, the payout is $Y$.
- If $Y > X$, the payout is $X$.

Mathematically, this is equivalent to finding the minimum of the two values:
$$\text{Rebate} = \min(X, Y)$$

By using a simple `if-else` condition or the built-in `std::min()` function, we can determine the result for any given pair of $X$ and $Y$ in constant time.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform a single comparison.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The insurance policy states:
 * - Maximum rebate is X.
 * - If damage Y <= X, rebate is Y.
 * - If damage Y > X, rebate is X.
 * 
 * This is equivalent to finding the minimum of X and Y.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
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
        
        // The rebate is the minimum of the repair cost and the maximum cap
        if (y <= x) {
            cout << y << "\n";
        } else {
            cout << x << "\n";
        }
    }
    
    return 0;
}
```