# [Ezio and Guards (MANIPULATE)](https://www.codechef.com/problems/MANIPULATE)

- **Difficulty Rating**: 427
- **Solved in**: 1 attempt(s)

## Problem Summary
Ezio has the ability to manipulate at most $X$ guards. Given a scenario where there are $Y$ guards present, determine if Ezio can successfully manipulate all of them. If $X$ is greater than or equal to $Y$, output "YES"; otherwise, output "NO".

## Intuition & Mathematical Observation
The problem is a straightforward comparison task. 
- Ezio's capacity is defined by $X$.
- The number of guards to be manipulated is $Y$.
- The condition for success is that the number of guards $Y$ must not exceed Ezio's capacity $X$.
- Mathematically, this is expressed as: **$X \ge Y$**.

If this condition holds true, Ezio can handle the guards; otherwise, he cannot.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison $O(1)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input values regardless of the size of the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Ezio and Guards
 * Logic: Ezio can manipulate at most X guards.
 * If the number of guards Y is less than or equal to X, he can manipulate all of them.
 * Otherwise, he cannot.
 * Condition: X >= Y
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Check if Ezio's capacity X is sufficient for Y guards
        if (x >= y) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```