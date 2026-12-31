# [Mana Points (MANAPTS)](https://www.codechef.com/problems/MANAPTS)

- **Difficulty Rating**: 327
- **Solved in**: 1 attempt(s)

## Problem Summary
Chefario has $Y$ mana points available, and each attack he performs consumes exactly $X$ mana points. The goal is to determine the maximum number of attacks he can perform given his current mana pool.

## Intuition & Mathematical Observation
The problem asks for the maximum number of times we can subtract $X$ from $Y$ until the remaining mana is less than $X$. Mathematically, this is equivalent to finding the quotient of the division of $Y$ by $X$. 

Since we are dealing with integer values and cannot perform a partial attack, we use **integer division** (`Y / X`). In C++, integer division automatically truncates the decimal part, which perfectly represents the floor function required to find the maximum number of full attacks possible.

- If $Y < X$, the result is $0$.
- If $Y \ge X$, the result is the total count of full $X$ units contained within $Y$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a single constant-time arithmetic operation.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the input variables $X$ and $Y$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chefario has Y mana points and each attack costs X mana points.
 * The number of attacks he can perform is the floor of (Y / X).
 * Since X and Y are small (X <= 100, Y <= 1000), integer division 
 * Y / X will correctly compute the maximum number of attacks.
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The maximum number of attacks is Y divided by X (integer division)
        // If Y < X, the result is 0, which is handled correctly by integer division.
        long long max_attacks = y / x;
        
        cout << max_attacks << "\n";
    }
    
    return 0;
}
```