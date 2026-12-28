# [CRED Coins (CREDCOINS)](https://www.codechef.com/problems/CREDCOINS)

- **Difficulty Rating**: 539
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef earns $X$ CRED coins for every bill he pays. If Chef pays $Y$ bills in a month, he earns a total of $X \times Y$ coins. Each reward bag costs 100 coins. The goal is to determine the maximum number of reward bags Chef can claim given $X$ and $Y$.

## Intuition & Mathematical Observation
1. **Total Earnings**: The total number of coins earned is simply the product of the coins per bill ($X$) and the number of bills paid ($Y$).
   $$\text{Total Coins} = X \times Y$$
2. **Calculating Bags**: Since each bag costs exactly 100 coins, the number of bags Chef can afford is the integer quotient of the total coins divided by 100.
   $$\text{Bags} = \lfloor \frac{X \times Y}{100} \rfloor$$
3. **Data Types**: Given the constraints $1 \le X, Y \le 1000$, the maximum product is $1,000,000$. This fits well within a standard 32-bit integer (`int`), but using `long long` is a safe practice to prevent overflow in similar problems with larger constraints.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since there are $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef earns X coins per bill.
 * Chef pays Y bills.
 * Total coins earned = X * Y.
 * Each bag costs 100 coins.
 * Maximum bags = Total coins / 100 (integer division).
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Calculate total coins
        long long total_coins = x * y;
        
        // Calculate number of bags using integer division
        long long bags = total_coins / 100;
        
        cout << bags << "\n";
    }
    
    return 0;
}
```