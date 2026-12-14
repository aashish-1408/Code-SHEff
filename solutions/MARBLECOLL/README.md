# [Marble Collection (MARBLECOLL)](https://www.codechef.com/problems/MARBLECOLL)

- **Difficulty Rating**: 1058
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ types of marbles, each with a specific cost $A_i$. We need to obtain at least one marble of each of the $N$ types. We can either buy a marble directly at cost $A_i$, or trade any 2 marbles of any type to obtain 1 marble of any other type. We want to minimize the total cost to collect all $N$ types.

## Intuition & Mathematical Observation
To obtain a specific marble type $i$, we have two primary strategies:
1. **Direct Purchase**: Buy the marble directly for cost $A_i$.
2. **Trading**: Use two marbles of the cheapest available type (let its cost be $min\_A$) to "craft" the desired marble. The cost to obtain a marble via this method is $2 \times min\_A$.

Since we want to minimize the total cost for all $N$ types, for each type $i$, we should choose the cheaper of the two options:
*   Either pay $A_i$ to buy it directly.
*   Or pay $2 \times min\_A$ to obtain it through trading.

Thus, the total minimum cost is the sum of $\min(A_i, 2 \times min\_A)$ for all $i$ from $1$ to $N$.

**Example Walkthrough (Sample 3: 2, 3, 10, 5):**
- $min\_A = 2$.
- $2 \times min\_A = 4$.
- Costs:
    - Type 1: $\min(2, 4) = 2$
    - Type 2: $\min(3, 4) = 3$
    - Type 3: $\min(10, 4) = 4$
    - Type 4: $\min(5, 4) = 4$
- Total = $2 + 3 + 4 + 4 = 13$. This matches the sample output.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array of costs once to find the minimum and once to calculate the total sum.
- **Space Complexity**: $O(N)$ to store the costs, though this could be optimized to $O(1)$ by calculating the sum and minimum on the fly.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * For each marble type i, we can either buy it directly for A[i]
 * or obtain it by trading 2 marbles of the cheapest type (min_A).
 * The cost to obtain via trade is 2 * min_A.
 * Therefore, the optimal cost for each type is min(A[i], 2 * min_A).
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        long long min_a = LLONG_MAX;
        
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            if (a[i] < min_a) min_a = a[i];
        }
        
        long long total_cost = 0;
        long long trade_cost = 2 * min_a;
        
        for (int i = 0; i < n; ++i) {
            total_cost += min(a[i], trade_cost);
        }
        
        cout << total_cost << "\n";
    }
    return 0;
}
```