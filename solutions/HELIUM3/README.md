# [Chef and NextGen (HELIUM3)](https://www.codechef.com/problems/HELIUM3)

- **Difficulty Rating**: 562
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs to determine if the Moon can provide enough Helium-3 to power Chefland for a specific duration. Chefland requires $A$ units of power per year for $B$ years. The Moon has $X$ grams of Helium-3 available, and each gram provides $Y$ units of power. We need to output "Yes" if the total power available from the Moon is greater than or equal to the total power required by Chefland, and "No" otherwise.

## Intuition & Mathematical Observation
The problem boils down to a simple comparison of two products:
1. **Total Power Required**: $A \times B$
2. **Total Power Available**: $X \times Y$

The condition for the project to be funded is:
$$X \times Y \geq A \times B$$

Since the constraints for $A, B, X,$ and $Y$ are up to $1,000$, their product will be at most $1,000,000$. This value fits comfortably within a standard 32-bit integer (`int`), though using `long long` is a good practice in competitive programming to avoid potential overflow issues in similar problems with larger constraints.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations and comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input values and the calculated products.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chefland needs A units of power for B years.
 * Total power required = A * B.
 * Moon has X grams of Helium-3, each gram provides Y units of power.
 * Total power available = X * Y.
 * 
 * Condition for funding: Total power available >= Total power required.
 * i.e., X * Y >= A * B.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long a, b, x, y;
        cin >> a >> b >> x >> y;
        
        // Calculate total required and total available power
        long long required = a * b;
        long long available = x * y;
        
        // Check condition and output result
        if (available >= required) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
    
    return 0;
}
```