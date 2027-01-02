# [Best Coupon (CHEAPFOOD)](https://www.codechef.com/problems/CHEAPFOOD)

- **Difficulty Rating**: 496
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a bill amount $X$. He has two coupon options to reduce his bill:
1. A 10% discount on the total bill.
2. A flat discount of 100 units.

The goal is to determine the maximum discount Chef can get from these two options.

## Intuition & Mathematical Observation
To find the maximum discount, we simply need to compare the two values:
* **Option 1**: $10\%$ of $X$, which is calculated as $X \times 0.10$ or $X / 10$.
* **Option 2**: A constant value of $100$.

By calculating both values for a given $X$ and using the `max()` function, we can easily determine which coupon provides the greater reduction. Since the problem constraints state $100 \le X \le 10000$, both calculations will always result in valid integers.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since we perform a constant number of arithmetic operations for each input, the total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the calculated results.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has a bill amount X.
 * Coupon 1: 10% discount = 0.10 * X
 * Coupon 2: Flat discount = 100
 * We need to find the maximum of these two values.
 * 
 * Constraints:
 * 100 <= X <= 10000
 * X is a multiple of 100.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Calculate the two discount options
        long long discount1 = x / 10; // 10 percent of X
        long long discount2 = 100;    // Flat 100
        
        // Output the maximum of the two
        cout << max(discount1, discount2) << "\n";
    }
    
    return 0;
}
```