# [Chef On Date (CHEFONDATE)](https://www.codechef.com/problems/CHEFONDATE)

- **Difficulty Rating**: 294
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef goes on a date and receives a bill of $Y$ dollars. Chef currently has $X$ dollars in his pocket. You need to determine if Chef has enough money to pay the bill. Specifically, output "YES" if Chef can pay the bill (i.e., $X \ge Y$) and "NO" otherwise.

## Intuition & Mathematical Observation
The problem is a straightforward comparison task. 
- If the amount Chef has ($X$) is greater than or equal to the bill amount ($Y$), the condition $X \ge Y$ is satisfied, meaning Chef can afford the date.
- If $X < Y$, Chef does not have enough money, and the condition fails.

Since the constraints are small and the logic is a simple conditional check, we can solve this using a basic `if-else` statement inside a loop that processes $T$ test cases.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison and output operation.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the variables $X$ and $Y$ regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: CHEFONDATE
 * Chef has X dollars and the bill is Y dollars.
 * Chef can pay if X >= Y.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // If Chef's money X is greater than or equal to the bill Y, he can pay.
        if (x >= y) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```