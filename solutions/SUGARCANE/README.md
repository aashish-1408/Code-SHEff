# [Sugarcane Juice Business (SUGARCANE)](https://www.codechef.com/problems/SUGARCANE)

- **Difficulty Rating**: 563
- **Solved in**: 1 attempt(s)

## Problem Summary
A shopkeeper sells sugarcane juice at ₹50 per glass. To run the business, they incur expenses based on the total revenue:
- 20% of the total revenue is spent on sugarcane.
- 20% of the total revenue is spent on salt and mint.
- 30% of the total revenue is spent on shop rent.

Given the number of glasses sold ($N$), calculate the total profit earned by the shopkeeper.

## Intuition & Mathematical Observation
To find the profit, we first calculate the total revenue and then subtract the total expenses.

1.  **Total Revenue**: $50 \times N$
2.  **Expenses**:
    *   Sugarcane: $0.20 \times (50 \times N) = 10 \times N$
    *   Salt/Mint: $0.20 \times (50 \times N) = 10 \times N$
    *   Rent: $0.30 \times (50 \times N) = 15 \times N$
    *   **Total Expenses**: $(10 + 10 + 15) \times N = 35 \times N$
3.  **Profit**:
    *   $\text{Profit} = \text{Total Revenue} - \text{Total Expenses}$
    *   $\text{Profit} = 50N - 35N = 15N$

By simplifying the expression, we find that the profit is always $15 \times N$. This allows us to calculate the result in $O(1)$ time per test case.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case is solved in constant time $O(1)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each glass costs 50 coins.
 * Total Income = N * 50
 * Expenses:
 * - Sugarcane: 20% of Total Income = 0.20 * (N * 50) = 10 * N
 * - Salt/Mint: 20% of Total Income = 0.20 * (N * 50) = 10 * N
 * - Rent: 30% of Total Income = 0.30 * (N * 50) = 15 * N
 * 
 * Total Expenses = 10N + 10N + 15N = 35N
 * Profit = Total Income - Total Expenses
 * Profit = 50N - 35N = 15N
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;
        
        // Profit calculation based on derived formula: 15 * N
        long long profit = 15 * n;
        
        cout << profit << "\n";
    }

    return 0;
}
```