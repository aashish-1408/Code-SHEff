# [Discount (DISCNT)](https://www.codechef.com/problems/DISCNT)

- **Difficulty Rating**: 401
- **Solved in**: 1 attempt(s)

## Problem Summary
Alice wants to buy a toy that costs 100 rupees. The shop offers a discount of $x$ percent. We need to calculate the final price Alice has to pay after the discount is applied.

## Intuition & Mathematical Observation
The original price of the toy is 100. A discount of $x$ percent on 100 is calculated as:
$$\text{Discount Amount} = \left( \frac{x}{100} \right) \times 100 = x$$

Therefore, the final price Alice needs to pay is:
$$\text{Final Price} = \text{Original Price} - \text{Discount Amount}$$
$$\text{Final Price} = 100 - x$$

Since $x$ is an integer and $0 \le x < 100$, the result will always be a positive integer, making simple subtraction sufficient.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time $O(1)$ subtraction operation.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The original price of the toy is 100 rupees.
 * A discount of x percent means the discount amount is (x/100) * 100 = x rupees.
 * The final price Alice needs to pay is 100 - x.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 0 <= x < 100
 * 
 * Since x is an integer and the result will always be an integer, 
 * standard integer arithmetic is sufficient.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // The price to pay is 100 - x
        int final_price = 100 - x;
        
        cout << final_price << "\n";
    }

    return 0;
}
```