# [Is the Score Consistent (TRUESCORE)](https://www.codechef.com/problems/TRUESCORE)

- **Difficulty Rating**: 572
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given an initial score of a football match ($A:B$) and a target score ($C:D$). We need to determine if it is possible for the match to progress from the initial score to the target score. Since a match only progresses by adding goals, the score can only increase or stay the same for both teams.

## Intuition & Mathematical Observation
In a football match, goals cannot be removed. Therefore, if the match progresses from $A:B$ to $C:D$, the number of goals scored by Team 1 must be greater than or equal to their initial score ($C \ge A$), and the number of goals scored by Team 2 must be greater than or equal to their initial score ($D \ge B$).

If both conditions ($C \ge A$ and $D \ge B$) are satisfied, it is **POSSIBLE** to reach the target score. Otherwise, it is **IMPOSSIBLE**.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are only performing two comparison operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the scores.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The score can change from A:B to C:D if and only if:
 * 1. Team 1's score does not decrease (C >= A).
 * 2. Team 2's score does not decrease (D >= B).
 * 
 * Since goals can only be added, the number of goals for each team
 * must be non-decreasing over time.
 */

void solve() {
    int A, B, C, D;
    if (!(cin >> A >> B >> C >> D)) return;

    // Check if the final score is reachable from the initial score
    if (C >= A && D >= B) {
        cout << "POSSIBLE" << "\n";
    } else {
        cout << "IMPOSSIBLE" << "\n";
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