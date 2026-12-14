# [Exactly K Moves (EXACTKMOVES)](https://www.codechef.com/problems/EXACTKMOVES)

- **Difficulty Rating**: 620
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef starts at position 0 and wants to reach position $N$ using exactly $K$ moves. In each move, Chef can choose to jump either 1 unit or 2 units forward. We need to determine if it is possible to reach exactly $N$ in exactly $K$ moves.

## Intuition & Mathematical Observation
Let $x$ be the number of 1-step moves and $y$ be the number of 2-step moves. We can model this with a system of two linear equations:

1.  **Total moves**: $x + y = K$
2.  **Total distance**: $1x + 2y = N$

From the first equation, we have $x = K - y$. Substituting this into the second equation:
$(K - y) + 2y = N$
$K + y = N$
$y = N - K$

Now, substitute $y$ back into the first equation to find $x$:
$x = K - (N - K)$
$x = 2K - N$

For a solution to be valid, both $x$ and $y$ must be non-negative integers:
*   $y \ge 0 \implies N - K \ge 0 \implies \mathbf{N \ge K}$
*   $x \ge 0 \implies 2K - N \ge 0 \implies \mathbf{N \le 2K}$

Thus, it is possible to reach $N$ in exactly $K$ moves if and only if **$K \le N \le 2K$**.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform basic arithmetic comparisons. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and results.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs to reach step N in exactly K moves.
 * Let x be the number of 1-step moves and y be the number of 2-step moves.
 * We have two equations:
 * 1) x + y = K (Total moves)
 * 2) 1*x + 2*y = N (Total steps)
 * 
 * Solving these yields:
 * y = N - K
 * x = 2K - N
 * 
 * For a valid solution, both x and y must be non-negative:
 * N >= K and N <= 2K.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;

        // Check if N is within the range [K, 2K]
        if (n >= k && n <= 2 * k) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```