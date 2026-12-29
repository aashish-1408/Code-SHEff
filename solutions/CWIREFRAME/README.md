# [Chef and Wire Frames (CWIREFRAME)](https://www.codechef.com/problems/CWIREFRAME)

- **Difficulty Rating**: 383
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs to buy a wire frame to surround a rectangular board of dimensions $N \times M$ cm. The cost of the wire is $X$ per cm. We need to calculate the total cost required to cover the entire perimeter of the rectangle.

## Intuition & Mathematical Observation
A rectangle with length $N$ and width $M$ has four sides: two sides of length $N$ and two sides of length $M$. 
1. The formula for the perimeter ($P$) of a rectangle is:
   $$P = 2 \times (N + M)$$
2. Since the cost per cm is $X$, the total cost ($C$) is simply the perimeter multiplied by the cost per unit length:
   $$C = P \times X = 2 \times (N + M) \times X$$

Given the constraints $N, M, X \le 1000$, the maximum possible cost is $2 \times (1000 + 1000) \times 1000 = 4,000,000$. This value fits comfortably within a standard 32-bit integer, though `long long` is used to ensure safety against potential overflow in similar, larger-scale problems.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculation involves only basic arithmetic operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The perimeter of a rectangle with length N and width M is given by 2 * (N + M).
 * The cost per cm is X.
 * Therefore, the total cost = 2 * (N + M) * X.
 * 
 * Constraints:
 * N, M, X <= 1000.
 * Max cost = 2 * (1000 + 1000) * 1000 = 4,000,000.
 * This fits within a standard 32-bit integer, but using 'long long' is 
 * good practice in competitive programming to prevent overflow in similar problems.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n, m, x;
        cin >> n >> m >> x;
        
        // Calculate perimeter: 2 * (N + M)
        // Calculate total cost: perimeter * X
        long long perimeter = 2 * (n + m);
        long long total_cost = perimeter * x;
        
        cout << total_cost << "\n";
    }
    
    return 0;
}
```