# [Course Registration (COURSEREG)](https://www.codechef.com/problems/COURSEREG)

- **Difficulty Rating**: 470
- **Solved in**: 1 attempt(s)

## Problem Summary
There are $N$ friends who want to register for a course. The course has a maximum capacity of $M$ students, and $K$ students have already registered for it. We need to determine if all $N$ friends can successfully register for the course.

## Intuition & Mathematical Observation
To determine if the $N$ friends can join, we first calculate the number of remaining seats in the course. 
- The total capacity is $M$.
- The number of seats already taken is $K$.
- Therefore, the number of available seats is $M - K$.

The $N$ friends can register if and only if the number of available seats is greater than or equal to the number of friends:
$$N \le M - K$$

Alternatively, this can be expressed as:
$$N + K \le M$$

If this condition holds, we output "Yes"; otherwise, we output "No".

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case involves simple arithmetic and comparison, which takes $O(1)$ time.
- **Space Complexity**: $O(1)$, as we only use a constant amount of extra space for variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N friends who want to register for a course.
 * The course has a maximum capacity M.
 * K students are already registered.
 * The number of available seats is (M - K).
 * We need to check if N <= (M - K).
 * 
 * Constraints:
 * T <= 1000
 * 1 <= N <= M <= 100
 * 0 <= K <= M
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n, m, k;
        cin >> n >> m >> k;
        
        // Check if the remaining capacity (m - k) is enough for n friends
        if (n <= (m - k)) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
    
    return 0;
}
```