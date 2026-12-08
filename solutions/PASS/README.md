# [Pass (PASS)](https://www.codechef.com/problems/PASS)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has taken 5 exams. To pass, he must satisfy two specific conditions simultaneously:
1. At least 2 exams must have a score of 60 or higher.
2. At least 4 exams must have a score of 30 or higher.

Given the scores of the 5 exams, determine if Chef passes or fails.

## Intuition & Mathematical Observation
The problem requires checking two independent conditions based on the same set of input data. 
- We can maintain two counters: `count60` (to track scores $\ge 60$) and `count30` (to track scores $\ge 30$).
- As we iterate through the 5 input scores, we increment the respective counters if the conditions are met.
- Note that a score $\ge 60$ automatically satisfies the condition $\ge 30$, so both counters can be incremented for a single score if it is $\ge 60$.
- After processing all 5 inputs, we simply verify if `count60 >= 2` AND `count30 >= 4`.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of operations (5 iterations).
- **Space Complexity**: $O(1)$, as we only use a fixed amount of extra space to store the counters and the current score.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef takes 5 exams.
 * Condition 1: At least 2 exams with score >= 60.
 * Condition 2: At least 4 exams with score >= 30.
 * 
 * We need to count how many exams satisfy each condition and check if both are met.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only store a fixed number of variables.
 */

void solve() {
    int scores[5];
    int count60 = 0;
    int count30 = 0;

    for (int i = 0; i < 5; ++i) {
        cin >> scores[i];
        if (scores[i] >= 60) {
            count60++;
        }
        if (scores[i] >= 30) {
            count30++;
        }
    }

    if (count60 >= 2 && count30 >= 4) {
        cout << "Pass" << "\n";
    } else {
        cout << "Fail" << "\n";
    }
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
```