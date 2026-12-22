# [Saving Taxes (TAXSAVING)](https://www.codechef.com/problems/TAXSAVING)

- **Difficulty Rating**: 252
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef earns $X$ rupees. The government mandates that any income exceeding $Y$ rupees is subject to tax. To avoid paying taxes, Chef must invest a portion of their income such that their remaining income is exactly $Y$ or less. The goal is to find the minimum amount Chef needs to invest to ensure they do not have to pay any tax.

## Intuition & Mathematical Observation
To avoid paying taxes, Chef's effective income after investment must be at most $Y$. Let $I$ be the amount invested. The condition is:
$$X - I \le Y$$

To minimize $I$, we want the smallest value that satisfies the inequality. Setting the effective income exactly to the threshold $Y$ gives us:
$$X - I = Y$$
$$I = X - Y$$

Since $X > Y$ is guaranteed by the problem constraints, $X - Y$ will always be a positive integer, representing the minimum investment required.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time subtraction operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result, requiring no extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef earns X rupees.
 * Tax is applied if income > Y.
 * To avoid tax, the effective income (X - investment) must be <= Y.
 * Therefore, X - investment <= Y
 * X - Y <= investment
 * The minimum investment required is X - Y.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= Y < X <= 100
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
        
        // The minimum amount to invest is the difference between 
        // the earned amount and the tax-free threshold.
        long long min_investment = x - y;
        
        cout << min_investment << "\n";
    }
    
    return 0;
}
```