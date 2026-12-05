# [The One Where It All Began (S01E01)](https://www.codechef.com/problems/S01E01)

- **Difficulty Rating**: 1106
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine if it is possible to distribute $N$ cookies among 6 friends such that:
1. Each friend receives at least 1 cookie.
2. Every friend receives a distinct number of cookies (no two friends have the same amount).

## Intuition & Mathematical Observation
To determine if a distribution is possible, we must consider the **minimum** number of cookies required to satisfy the constraints. 

To minimize the total sum while keeping all 6 values distinct and positive, we should assign the smallest possible distinct positive integers to the friends: $1, 2, 3, 4, 5,$ and $6$.

Calculating the sum of these values:
$$1 + 2 + 3 + 4 + 5 + 6 = 21$$

*   **If $N < 21$**: It is impossible to satisfy the conditions because even the smallest possible distinct distribution requires 21 cookies.
*   **If $N \ge 21$**: We can always satisfy the condition. We assign $1, 2, 3, 4, 5$ to the first five friends. The sixth friend receives the remainder: $N - (1+2+3+4+5) = N - 15$. Since $N \ge 21$, then $N - 15 \ge 6$. Because $6$ is strictly greater than the cookies given to the other friends ($1, 2, 3, 4, 5$), all conditions are satisfied.

Thus, the condition simplifies to checking if $N \ge 21$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case is solved in $O(1)$ time.
- **Space Complexity**: $O(1)$, as we only use a constant amount of extra space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to divide N cookies among 6 friends such that:
 * 1. Each friend gets at least 1 cookie.
 * 2. No two friends get the same number of cookies.
 * 
 * To minimize the total number of cookies required for 6 friends, we should
 * assign the smallest possible distinct positive integers: 1, 2, 3, 4, 5, 6.
 * The sum of these is 1 + 2 + 3 + 4 + 5 + 6 = 21.
 * 
 * If N < 21, it is impossible to satisfy the conditions.
 * If N >= 21, we can assign 1, 2, 3, 4, 5 to the first five friends, 
 * and the remainder (N - 15) to the sixth friend, which will be >= 6.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;
        
        // The minimum sum of 6 distinct positive integers is 21.
        if (n >= 21) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```