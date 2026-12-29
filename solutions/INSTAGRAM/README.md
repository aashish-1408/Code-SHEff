# [Instagram (INSTAGRAM)](https://www.codechef.com/problems/INSTAGRAM)

- **Difficulty Rating**: 408
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if an Instagram account is considered "spam." An account is classified as spam if the number of accounts it follows ($X$) is strictly greater than 10 times the number of followers it has ($Y$). Given $T$ test cases, we need to output "YES" if the condition $X > 10 \times Y$ is met, and "NO" otherwise.

## Intuition & Mathematical Observation
The logic is a direct implementation of the provided condition. Since the constraints for $X$ and $Y$ are small ($1 \le X, Y \le 100$), we do not need to worry about integer overflow, as $10 \times 100 = 1000$, which fits comfortably within a standard integer type. 

For each test case:
1. Read the two integers $X$ and $Y$.
2. Evaluate the boolean expression `X > 10 * Y`.
3. Print "YES" if true, "NO" if false.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and do not allocate any extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * An account is spam if X > 10 * Y.
 * Constraints: 1 <= T <= 100, 1 <= X, Y <= 100.
 * Since X and Y are small, standard integer types are sufficient.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Check if following count (x) is strictly greater than 10 times follower count (y)
        if (x > 10 * y) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```