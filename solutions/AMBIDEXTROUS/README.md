# [I Can Use Both Hands! (AMBIDEXTROUS)](https://www.codechef.com/problems/AMBIDEXTROUS)

- **Difficulty Rating**: 948
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $M$ minutes to work. He can use his left hand to write pages or his right hand to write lines of code.
- **Left hand**: Takes $L$ minutes per page. He gets satisfaction for every page he *starts*. If he has $M$ minutes, he can start $\lceil M/L \rceil$ pages.
- **Right hand**: Takes $R$ minutes per line of code. He gets satisfaction for every line he *finishes*. If he has $M$ minutes, he can finish $\lfloor M/R \rfloor$ lines.

The goal is to calculate the total satisfaction, which is the sum of pages started and lines finished.

## Intuition & Mathematical Observation
To solve this efficiently, we translate the problem requirements into integer arithmetic:

1.  **Left Hand (Pages Started)**: We need to calculate $\lceil M/L \rceil$. In integer division, this is equivalent to `(M + L - 1) / L`. This formula correctly handles cases where $M$ is perfectly divisible by $L$ and cases where there is a remainder.
2.  **Right Hand (Lines Finished)**: We need to calculate $\lfloor M/R \rfloor$. In C++, integer division `M / R` automatically performs the floor operation, truncating any remainder.

By summing these two values, we obtain the total satisfaction for the given $M, L,$ and $R$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since there are $T$ test cases, the total time complexity is $O(T)$. Given the constraints, this is well within the time limit.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the inputs and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has M minutes.
 * Left hand: Takes L minutes per page.
 * Satisfaction from left hand: Number of pages started = ceil(M/L).
 * Right hand: Takes R minutes per line of code.
 * Satisfaction from right hand: Number of lines finished = floor(M/R).
 * 
 * Total Satisfaction = ((M + L - 1) / L) + (M / R)
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long L, R, M;
        cin >> L >> R >> M;

        // Pages started: ceil(M / L)
        // Using integer arithmetic: (M + L - 1) / L
        long long pages_started = (M + L - 1) / L;

        // Lines finished: floor(M / R)
        // Using integer division: M / R
        long long lines_finished = M / R;

        long long satisfaction = pages_started + lines_finished;

        cout << satisfaction << "\n";
    }

    return 0;
}
```