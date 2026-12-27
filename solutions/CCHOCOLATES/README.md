# [Chef and Chocolates (CCHOCOLATES)](https://www.codechef.com/problems/CCHOCOLATES)

- **Difficulty Rating**: 405
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $X$ coins of 5 rupees and $Y$ coins of 10 rupees. He wants to buy as many chocolates as possible, where each chocolate costs $Z$ rupees. We need to calculate the maximum number of chocolates Chef can purchase with his total money.

## Intuition & Mathematical Observation
1. **Calculate Total Wealth**: Since Chef has $X$ coins of 5 rupees and $Y$ coins of 10 rupees, his total budget is given by the expression:
   $$\text{Total Money} = (X \times 5) + (Y \times 10)$$
2. **Determine Quantity**: To find the maximum number of chocolates, we divide the total money by the cost per chocolate ($Z$). Since we are dealing with integer quantities of chocolates, we use integer division (which naturally performs the `floor` operation):
   $$\text{Max Chocolates} = \lfloor \frac{\text{Total Money}}{Z} \rfloor$$
3. **Constraints**: With $X, Y, Z \le 1000$, the maximum possible total money is $15,000$. This fits well within standard integer types, though `long long` is used for robustness.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case involves a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has X coins of 5 rupees and Y coins of 10 rupees.
 * Total money = (X * 5) + (Y * 10).
 * Each chocolate costs Z rupees.
 * The maximum number of chocolates is floor(Total money / Z).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y, z;
        cin >> x >> y >> z;
        
        // Calculate total money
        long long total_money = (x * 5) + (y * 10);
        
        // Calculate maximum chocolates
        // Since z >= 1, division by zero is not possible
        long long max_chocolates = total_money / z;
        
        cout << max_chocolates << "\n";
    }
    
    return 0;
}
```