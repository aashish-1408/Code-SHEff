# [Total Prize Money (PRIZEPOOL)](https://www.codechef.com/problems/PRIZEPOOL)

- **Difficulty Rating**: 296
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to calculate the total prize money distributed in a contest. The top 10 participants each receive $X$ amount, and the participants ranked from 11 to 100 each receive $Y$ amount. Given $X$ and $Y$, we need to output the total sum of prize money distributed.

## Intuition & Mathematical Observation
To find the total prize money, we break the calculation into two parts:
1. **Top 10 participants**: Since there are 10 people receiving $X$ each, the total for this group is $10 \times X$.
2. **Ranks 11 to 100**: The number of participants in this range is $100 - 11 + 1 = 90$. Since each receives $Y$, the total for this group is $90 \times Y$.

The final formula is:
$$\text{Total Prize} = (10 \times X) + (90 \times Y)$$

Given the constraints ($X, Y \le 1000$), the maximum possible result is $100,000$, which easily fits within a standard 32-bit integer. However, using `long long` is a safe practice in competitive programming to avoid potential overflows in similar, larger-scale problems.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * - Top 10 participants receive X each. Total = 10 * X.
 * - Ranks 11 to 100 (inclusive) is 100 - 11 + 1 = 90 participants.
 * - These 90 participants receive Y each. Total = 90 * Y.
 * - Total prize money = 10 * X + 90 * Y.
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
        
        // Calculate total prize money
        long long total_prize = (10 * x) + (90 * y);
        
        cout << total_prize << "\n";
    }
    
    return 0;
}
```