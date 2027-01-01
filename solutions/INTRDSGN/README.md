# [Interior Design (INTRDSGN)](https://www.codechef.com/problems/INTRDSGN)

- **Difficulty Rating**: 373
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to compare two different interior design styles. For the first style, the cost is the sum of two components, $X_1$ and $Y_1$. For the second style, the cost is the sum of two components, $X_2$ and $Y_2$. Our goal is to determine and output the minimum total cost between these two styles.

## Intuition & Mathematical Observation
The problem is a straightforward comparison task. We are given four integers representing the costs of the components for two styles. 
1. Calculate the total cost of Style 1: $Cost_1 = X_1 + Y_1$.
2. Calculate the total cost of Style 2: $Cost_2 = X_2 + Y_2$.
3. Compare $Cost_1$ and $Cost_2$ and print the smaller value.

Since the constraints are small ($1 \le X, Y \le 100$), the maximum possible sum is 200, which easily fits within a standard 32-bit integer. We can use the built-in `min()` function or a simple `if-else` statement to find the minimum.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations and a comparison, which takes $O(1)$ time.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the calculated costs, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Interior Design
 * The problem asks us to compare the total cost of two styles.
 * Style 1 cost: X1 + Y1
 * Style 2 cost: X2 + Y2
 * We need to output the minimum of these two sums.
 * 
 * Constraints: 1 <= X1, Y1, X2, Y2 <= 100.
 * The maximum possible sum is 200, which fits comfortably in a standard integer.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        
        int cost1 = x1 + y1;
        int cost2 = x2 + y2;
        
        // Output the minimum of the two costs
        if (cost1 < cost2) {
            cout << cost1 << "\n";
        } else {
            cout << cost2 << "\n";
        }
    }
    
    return 0;
}
```