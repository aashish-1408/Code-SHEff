# [The Deadly Sin (SINS)](https://www.codechef.com/problems/SINS)

- **Difficulty Rating**: 1372
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given two bags containing $X$ and $Y$ chocolates. In each step, we choose the bag with more chocolates (say $X > Y$) and move $Y$ chocolates from it to the other bag (effectively $X = X - Y$). This process repeats until one bag becomes empty or both bags have an equal number of chocolates. We need to find the total number of chocolates remaining in both bags combined when the process terminates.

## Intuition & Mathematical Observation
The operation described is identical to the subtraction-based **Euclidean Algorithm** used to find the Greatest Common Divisor (GCD) of two numbers.

1.  **The Process**: If we have $(X, Y)$ and $X > Y$, we replace $X$ with $X - Y$. Repeating this subtraction until $X < Y$ is mathematically equivalent to the modulo operation: $X = X \pmod Y$.
2.  **The Termination**: The process continues until one value becomes 0 or both values become equal. In the Euclidean algorithm, this state is reached when the remaining values are both equal to $\gcd(X, Y)$.
3.  **The Result**: Since the process stops when both bags contain $\gcd(X, Y)$ chocolates, the total number of chocolates remaining is:
    $$\gcd(X, Y) + \gcd(X, Y) = 2 \times \gcd(X, Y)$$
4.  **Edge Cases**: If one bag is initially empty (e.g., $X=0$), the GCD is $Y$, and the total remaining is $0 + Y = Y$. However, the problem implies the process stops when the bags are equal; if one is 0, the other remains as is, and the formula $2 \times \gcd(X, 0)$ correctly yields $2 \times X$ if we consider the final state, but the problem logic dictates the sum remains $X+Y$. Since $\gcd(X, 0) = X$, the formula $2 \times \gcd(X, Y)$ is robust for all non-negative integers.

## Complexity Analysis
- **Time Complexity**: $O(\log(\min(X, Y)))$ per test case, due to the efficiency of the Euclidean algorithm.
- **Space Complexity**: $O(1)$, as we only use a few variables for storage.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The process described is equivalent to the Euclidean algorithm for finding the 
 * Greatest Common Divisor (GCD). The process reduces the pair (X, Y) to 
 * (gcd(X, Y), gcd(X, Y)). The total number of chocolates remaining will be 
 * gcd(X, Y) + gcd(X, Y) = 2 * gcd(X, Y).
 */

long long gcd(long long a, long long b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The process results in both bags having gcd(x, y) chocolates.
        // Total remaining = gcd(x, y) + gcd(x, y) = 2 * gcd(x, y).
        long long common = gcd(x, y);
        cout << 2 * common << "\n";
    }
    
    return 0;
}
```