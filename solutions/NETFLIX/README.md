# [Netflix (NETFLIX)](https://www.codechef.com/problems/NETFLIX)

- **Difficulty Rating**: 493
- **Solved in**: 1 attempt(s)

## Problem Summary
Alice, Bob, and Charlie want to buy a Netflix subscription that costs $X$ rupees. They have individual budgets of $A$, $B$, and $C$ rupees respectively. Determine if any two of them can combine their budgets to afford the subscription (i.e., if the sum of any two budgets is greater than or equal to $X$).

## Intuition & Mathematical Observation
The problem asks whether at least one pair among the three friends can afford the subscription. Since there are only three possible pairs—(Alice, Bob), (Alice, Charlie), and (Bob, Charlie)—we simply need to check if the sum of any of these pairs meets or exceeds the target $X$.

Mathematically, we evaluate the boolean expression:
$$(A + B \ge X) \lor (A + C \ge X) \lor (B + C \ge X)$$

If this expression evaluates to `true`, the output is "YES"; otherwise, it is "NO".

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are performing a constant number of arithmetic operations and comparisons. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the inputs.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given three amounts A, B, and C, and a target cost X.
 * We need to check if any pair of (A, B), (A, C), or (B, C) sums up to at least X.
 * 
 * Logic:
 * Check if (A + B >= X) OR (A + C >= X) OR (B + C >= X).
 * If any of these conditions are true, output "YES", otherwise "NO".
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int a, b, c, x;
        cin >> a >> b >> c >> x;
        
        // Check all possible pairs
        if ((a + b >= x) || (a + c >= x) || (b + c >= x)) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```