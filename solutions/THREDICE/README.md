# [Three Dices (THREDICE)](https://www.codechef.com/problems/THREDICE)

- **Difficulty Rating**: 1175
- **Solved in**: 1 attempt(s)

## Problem Summary
Two people roll a die each, resulting in values $X$ and $Y$. A third person rolls a 6-sided die, resulting in value $Z$. The third person wins if $Z > X + Y$. We need to calculate the probability that the third person wins.

## Intuition & Mathematical Observation
The third person rolls a standard 6-sided die, meaning the possible outcomes for $Z$ are $\{1, 2, 3, 4, 5, 6\}$. 

1. The condition for winning is $Z > X + Y$.
2. Since $X$ and $Y$ are given, we calculate their sum $S = X + Y$.
3. We iterate through all possible values of $Z$ (from 1 to 6) and count how many of these values satisfy $Z > S$.
4. The probability is then defined as $\frac{\text{count of winning outcomes}}{6}$.
5. If $X + Y \ge 6$, the probability is $0$ because no value on a 6-sided die can be strictly greater than 6.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since we only perform a constant number of operations (looping 6 times) regardless of the input values, the time complexity is constant.
- **Space Complexity**: $O(1)$. We only use a few integer variables to store the inputs and the count, requiring no extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The third person rolls a 6-sided die (values 1 to 6).
 * Let the third person's roll be Z.
 * The third person wins if Z > X + Y.
 * Since Z can only be 1, 2, 3, 4, 5, or 6, the number of winning outcomes
 * is the count of integers Z in {1, 2, 3, 4, 5, 6} such that Z > X + Y.
 * The probability is (count of winning outcomes) / 6.0.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        int sum_xy = x + y;
        int winning_outcomes = 0;
        
        // Check each possible outcome of the third die (1 to 6)
        for (int z = 1; z <= 6; ++z) {
            if (z > sum_xy) {
                winning_outcomes++;
            }
        }
        
        // Calculate probability
        double probability = (double)winning_outcomes / 6.0;
        
        // Output with required precision
        cout << fixed << setprecision(6) << probability << "\n";
    }
    
    return 0;
}
```