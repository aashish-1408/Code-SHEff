# [Alarmmm (ALARMM)](https://www.codechef.com/problems/ALARMM)

- **Difficulty Rating**: 987
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given a string $S$ of length $N$ consisting of '0's and '1's, representing safe and dangerous rooms, respectively. You have an alarm device that, when placed at position $p$ (1-indexed), covers all rooms in the range $[p - K, p]$. Your goal is to find the minimum number of alarms required to cover all dangerous rooms ('1's) in the building.

## Intuition & Mathematical Observation
This problem is a classic application of the **Greedy Algorithm**. 

1. **Identify the Constraint**: We need to cover every '1' in the string. If we encounter a '1' that is not currently covered by an existing alarm, we are forced to place a new alarm.
2. **Optimal Placement**: To minimize the total number of alarms, each alarm should cover as many future '1's as possible. If we find an uncovered '1' at index $i$, the alarm must cover this index. The range of an alarm placed at $p$ is $[p-K, p]$. To cover index $i$, we must have $p \ge i$ and $p-K \le i$. 
3. **Maximizing Coverage**: To cover the current '1' while extending the reach as far to the right as possible, we should place the alarm at the largest possible index $p$ that still covers $i$. Since the alarm covers up to $p$, and $p$ cannot exceed $N$, the optimal position is $p = \min(N, i + K)$.
4. **Implementation**: We maintain a variable `covered_until` to track the rightmost index covered by the last placed alarm. As we iterate through the string, if we encounter a '1' at index $i$ such that $i > \text{covered\_until}$, we increment our alarm count and update `covered_until` to $\min(N, i + K)$.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the string. We perform a single pass through the string to check each room.
- **Space Complexity**: $O(N)$ to store the input string $S$. If we process the string character by character, this could be reduced to $O(1)$ auxiliary space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have a string S of length N. We need to cover all '1's using the minimum number of alarms.
 * An alarm at position p covers the range [max(1, p-K), p].
 * This is a classic greedy problem. To minimize the number of alarms, we should always
 * place an alarm as far to the right as possible to cover the leftmost uncovered '1'.
 */

void solve() {
    int N, K;
    cin >> N >> K;
    string S;
    cin >> S;

    int alarms = 0;
    int covered_until = 0; // The rightmost index covered by the last placed alarm

    for (int i = 1; i <= N; ++i) {
        // If the current room is dangerous and not covered
        if (S[i - 1] == '1' && i > covered_until) {
            // We must place an alarm. To cover 'i', the alarm must be at position 'p'
            // such that p >= i and p - K <= i.
            // To maximize coverage to the right, we pick the largest possible p:
            int p = min(N, i + K);
            alarms++;
            // This alarm covers up to p
            covered_until = p;
        }
    }
    cout << alarms << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
```