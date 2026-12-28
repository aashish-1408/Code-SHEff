# [Just One More Episode (ONEMORE)](https://www.codechef.com/problems/ONEMORE)

- **Difficulty Rating**: 320
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $X$ minutes remaining before an exam starts. Each episode of a series lasts exactly 24 minutes. We need to determine if Chef can finish watching an entire episode **strictly before** the exam begins. If the time remaining is strictly greater than 24 minutes, Chef can watch the episode; otherwise, he cannot.

## Intuition & Mathematical Observation
The problem asks for a condition where the time taken to watch an episode (24 minutes) is strictly less than the available time ($X$). 

- If $X > 24$, the condition is satisfied, and the output should be `YES`.
- If $X \le 24$, the condition is not satisfied (either he finishes exactly when the exam starts or doesn't finish at all), so the output should be `NO`.

This is a simple comparison problem that can be solved using a basic `if-else` statement.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison $O(1)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and do not use any extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has X minutes until the exam.
 * An episode is 24 minutes long.
 * We need to check if the episode finishes STRICTLY before the exam starts.
 * This means the time taken (24 minutes) must be strictly less than X.
 * Condition: X > 24
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // The episode is 24 minutes long.
        // To finish strictly before the exam starts, 
        // the available time X must be greater than 24.
        if (x > 24) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```