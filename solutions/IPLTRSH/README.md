# [IPL Ticket Rush (IPLTRSH)](https://www.codechef.com/problems/IPLTRSH)

- **Difficulty Rating**: 273
- **Solved in**: 1 attempt(s)

## Problem Summary
There are $N$ students who want to watch an IPL match, and there are $M$ tickets available. We need to determine how many students will **not** be able to get a ticket. If the number of students is less than or equal to the number of tickets, everyone gets a ticket (0 students left out). Otherwise, the number of students left out is the difference between the total students and the available tickets.

## Intuition & Mathematical Observation
The problem asks for the number of students who miss out on a ticket. 
- If $N \le M$, every student gets a ticket, so the result is $0$.
- If $N > M$, the number of students who do not get a ticket is simply $N - M$.

This logic can be concisely represented by the mathematical expression:
$$\text{Result} = \max(0, N - M)$$

Since the constraints are $N, M \le 10^5$, a simple conditional check or the `max` function is sufficient to solve the problem efficiently.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time $O(1)$ arithmetic operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and output, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N students and M tickets.
 * If N > M, the number of students who won't get a ticket is (N - M).
 * If N <= M, all students get a ticket, so the number of students who won't get a ticket is 0.
 * This can be expressed as max(0, N - M).
 * 
 * Constraints:
 * T <= 1000
 * N, M <= 10^5
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n, m;
        cin >> n >> m;
        
        // If students exceed tickets, print the difference, else print 0
        if (n > m) {
            cout << (n - m) << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
    
    return 0;
}
```