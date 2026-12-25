# [The Lead Game (TLG)](https://www.codechef.com/problems/TLG)

- **Difficulty Rating**: 1190
- **Solved in**: 1 attempt(s)

## Problem Summary
In a game of $N$ rounds, two players (Player 1 and Player 2) accumulate scores. After each round, the cumulative score of both players is calculated. The "lead" is defined as the absolute difference between the cumulative scores of the two players. We need to identify which player held the maximum lead at any point during the game and what that maximum lead value was.

## Intuition & Mathematical Observation
The problem asks us to track the state of the game dynamically. Since we only care about the cumulative scores, we don't need to store the scores of every round in an array. 

1. **Cumulative Tracking**: We maintain two variables, `cumulative1` and `cumulative2`, which are updated by adding the current round's scores.
2. **Lead Calculation**: After each round, we calculate the difference $|cumulative1 - cumulative2|$. 
3. **Tracking the Maximum**: We compare the current lead with a global `max_lead` variable. If the current lead is greater, we update `max_lead` and record the current leader.
4. **Efficiency**: Because we only need the current state to determine the lead, we can process the input in a single pass ($O(N)$), making the solution highly efficient.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of rounds. We iterate through the input exactly once.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the cumulative scores and the maximum lead, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to track the cumulative scores of two players over N rounds.
 * After each round, we calculate the difference between the cumulative scores.
 * We keep track of the maximum lead encountered so far and which player held it.
 * 
 * Constraints:
 * N <= 10000
 * Si, Ti <= 1000
 * Max cumulative score = 10000 * 1000 = 10,000,000 (fits in int, but long long is safer)
 * Time Complexity: O(N)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    long long cumulative1 = 0;
    long long cumulative2 = 0;
    long long max_lead = 0;
    int winner = 0;

    for (int i = 0; i < n; ++i) {
        int s, t;
        cin >> s >> t;

        cumulative1 += s;
        cumulative2 += t;

        long long current_lead;
        int current_leader;

        if (cumulative1 > cumulative2) {
            current_lead = cumulative1 - cumulative2;
            current_leader = 1;
        } else {
            current_lead = cumulative2 - cumulative1;
            current_leader = 2;
        }

        if (current_lead > max_lead) {
            max_lead = current_lead;
            winner = current_leader;
        }
    }

    cout << winner << " " << max_lead << "\n";

    return 0;
}
```