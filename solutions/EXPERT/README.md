# [Expert Setter (EXPERT)](https://www.codechef.com/problems/EXPERT)

- **Difficulty Rating**: 561
- **Solved in**: 1 attempt(s)

## Problem Summary
A problem setter is considered an "expert" if at least 50% of their submitted problems are approved. Given $X$ (the total number of problems submitted) and $Y$ (the number of problems approved), determine if the setter is an expert.

## Intuition & Mathematical Observation
The condition for being an expert is:
$$\frac{Y}{X} \geq 0.5$$

To avoid potential floating-point precision errors or the need for type casting, we can transform this inequality. By multiplying both sides by $2X$ (since $X > 0$), we get:
$$2 \cdot Y \geq X$$

This simple integer comparison is efficient, avoids division entirely, and handles the constraints perfectly.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a few variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A setter is an expert if (Y / X) >= 0.5.
 * To avoid floating point precision issues, we can rewrite the inequality:
 * Y / X >= 1 / 2
 * Multiplying both sides by 2X (since X > 0):
 * 2 * Y >= X
 * 
 * Constraints:
 * 1 <= T <= 1000
 * 1 <= Y <= X <= 10^6
 * 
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
        
        // Check if at least 50% of problems are approved
        // 2 * Y >= X is equivalent to Y/X >= 0.5
        if (2 * y >= x) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```