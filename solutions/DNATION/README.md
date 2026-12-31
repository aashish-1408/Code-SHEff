# [Chef and Donation (DNATION)](https://www.codechef.com/problems/DNATION)

- **Difficulty Rating**: 305
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef earns $X$ amount of money, and Chefina earns $Y$ amount of money. Given that $Y > X$, we need to calculate the difference between their incomes, which represents the amount Chefina needs to donate to Chef so that they both have the same amount of money.

## Intuition & Mathematical Observation
The problem asks for the difference between two integers $Y$ and $X$. Since we are given that $Y > X$, the calculation is straightforward:
$$\text{Donation} = Y - X$$
Because the constraints are very small ($1 \le X < Y \le 10$), standard integer arithmetic is perfectly sufficient to handle the calculation without any risk of overflow.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time subtraction operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Chef and Donation
 * The problem asks for the difference between Chefina's income (Y) and Chef's income (X).
 * Given Y > X, the donation amount is simply Y - X.
 * Constraints are small (1 <= X < Y <= 10), so standard integer types are sufficient.
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The amount to donate is the difference between their incomes
        long long donation = y - x;
        
        cout << donation << "\n";
    }
    
    return 0;
}
```