# [Burgers (BURGERS)](https://www.codechef.com/problems/BURGERS)

- **Difficulty Rating**: 263
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $A$ patties and $B$ buns. To make one burger, he requires exactly one patty and one bun. The goal is to determine the maximum number of burgers Chef can prepare given these constraints.

## Intuition & Mathematical Observation
Since each burger requires one patty and one bun, the production is limited by whichever ingredient is in shorter supply. 
- If $A < B$, Chef will run out of patties first, and he can make $A$ burgers.
- If $B < A$, Chef will run out of buns first, and he can make $B$ burgers.
- If $A = B$, he can make exactly $A$ (or $B$) burgers.

Mathematically, the maximum number of burgers is simply the minimum of the two quantities: $\min(A, B)$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and output, regardless of the size of the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs 1 patty and 1 bun to make 1 burger.
 * If Chef has A patties and B buns, the number of burgers he can make
 * is limited by the smaller of the two quantities.
 * Therefore, the answer is min(A, B).
 * 
 * Constraints:
 * T <= 1000
 * A, B <= 10^5
 * The result will fit in a standard integer, but using long long is safe practice.
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        
        // The maximum number of burgers is the minimum of patties and buns
        cout << min(a, b) << "\n";
    }

    return 0;
}
```