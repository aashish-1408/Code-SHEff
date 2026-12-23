# [Masterchef finals (TOP10)](https://www.codechef.com/problems/TOP10)

- **Difficulty Rating**: 255
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has participated in a competition and achieved a rank of $X$. We need to determine if Chef has qualified for the "Top 10" list. If the rank $X$ is less than or equal to 10, output "YES"; otherwise, output "NO".

## Intuition & Mathematical Observation
The problem asks for a simple conditional check. Since the "Top 10" includes ranks 1 through 10, any integer $X$ that satisfies the inequality $X \le 10$ qualifies. 

- If $1 \le X \le 10$, the condition is true.
- If $X > 10$, the condition is false.

This can be implemented using a standard `if-else` statement.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison operation.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the rank $X$ for each test case.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Masterchef finals
 * Logic: Chef makes it to the top 10 if his rank X is less than or equal to 10.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a single integer variable per test case.
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Check if rank is within the top 10
        if (x <= 10) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```