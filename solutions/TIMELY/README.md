# [Reach on Time (TIMELY)](https://www.codechef.com/problems/TIMELY)

- **Difficulty Rating**: 279
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs exactly 30 minutes to reach his office. Given that Chef leaves $X$ minutes before the deadline, determine if he will reach the office on time or early. If $X$ is at least 30, he reaches on time; otherwise, he is late.

## Intuition & Mathematical Observation
The problem asks us to compare the time available ($X$) with the time required (30 minutes). 
- If $X \ge 30$, the time available is sufficient to cover the 30-minute commute, so the output should be `YES`.
- If $X < 30$, the time available is insufficient, so the output should be `NO`.

This is a straightforward conditional check that can be implemented using an `if-else` statement.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs 30 minutes to reach the office.
 * Chef leaves X minutes before the deadline.
 * If X >= 30, Chef reaches on time or early (YES).
 * If X < 30, Chef reaches late (NO).
 * 
 * Constraints:
 * 1 <= T <= 60
 * 1 <= X <= 60
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if the time available (X) is sufficient for the 30-minute commute
        if (x >= 30) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```