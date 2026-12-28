# [Ageing (AGEING)](https://www.codechef.com/problems/AGEING)

- **Difficulty Rating**: 299
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is currently 20 years old, and Chefina is 10 years old. Given that Chef is $X$ years old, we need to determine Chefina's age, assuming they age at the same rate.

## Intuition & Mathematical Observation
The problem states that Chef is 20 and Chefina is 10. This implies a constant age difference:
$$\text{Difference} = 20 - 10 = 10 \text{ years}$$

Since both individuals age at the same rate, this difference of 10 years will remain constant throughout their lives. Therefore, if Chef is $X$ years old, Chefina's age will always be:
$$\text{Chefina's Age} = X - 10$$

Given the constraint $25 \le X \le 50$, the result will always be a positive integer.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a single subtraction operation, which is $O(1)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef's current age = 20
 * Chefina's current age = 10
 * The age difference between Chef and Chefina is 20 - 10 = 10 years.
 * Since they age at the same rate, the difference remains constant.
 * When Chef is X years old, Chefina's age will be X - 10.
 * 
 * Constraints:
 * 25 <= X <= 50
 * The result will always be positive and fit within a standard integer.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Chefina is always 10 years younger than Chef
        long long chefina_age = x - 10;
        
        cout << chefina_age << "\n";
    }

    return 0;
}
```