# [Biryani classes (BIRYANI)](https://www.codechef.com/problems/BIRYANI)

- **Difficulty Rating**: 257
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef wants to attend Biryani classes for $X$ weeks, and the cost of the classes per week is $Y$ coins. We need to calculate the total amount of money Chef has to pay to attend all the classes.

## Intuition & Mathematical Observation
The problem is a straightforward application of multiplication. Since Chef attends $X$ weeks and pays $Y$ coins each week, the total cost is simply the product of the number of weeks and the cost per week:
$$\text{Total Cost} = X \times Y$$

Given the constraints ($1 \le X, Y \le 100$), the maximum possible result is $100 \times 100 = 10,000$, which easily fits within a standard integer data type.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time multiplication operation.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the input variables and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks for the total cost of Biryani classes.
 * Chef attends X weeks, and the cost per week is Y coins.
 * The total cost is simply the product of X and Y.
 * 
 * Constraints:
 * 1 <= T <= 10^4
 * 1 <= X, Y <= 100
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1), as we only use a few variables.
 */

int main() {
    // Fast I/O setup for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        if (cin >> x >> y) {
            // Calculate total cost
            long long total_cost = x * y;
            // Output the result
            cout << total_cost << "\n";
        }
    }

    return 0;
}
```