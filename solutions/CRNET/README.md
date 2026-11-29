# [Cricket Nets (CRNET)](https://www.codechef.com/problems/CRNET)

- **Difficulty Rating**: 529
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef wants to score $X$ runs in a cricket net session. The session is divided into two phases:
1. **Phase 1**: The first 20 runs cost 10 rupees per run (1 run per ball).
2. **Phase 2**: Any runs scored beyond the first 20 cost 5 rupees per 2 runs (2 runs per ball).

The goal is to calculate the total cost incurred to score exactly $X$ runs.

## Intuition & Mathematical Observation
The problem can be broken down into two conditional scenarios based on the target $X$:

1. **Scenario 1 ($X \le 20$):**
   - Chef only participates in Phase 1.
   - Since each run costs 10 rupees, the total cost is simply $X \times 10$.

2. **Scenario 2 ($X > 20$):**
   - Chef completes Phase 1, which contributes 20 runs at a cost of $20 \times 10 = 200$ rupees.
   - The remaining runs are $X - 20$.
   - In Phase 2, Chef scores 2 runs per ball at a cost of 5 rupees per ball. Therefore, the number of balls required is $(X - 20) / 2$, and the cost is $((X - 20) / 2) \times 5$.
   - Total Cost = $200 + ((X - 20) / 2) \times 5$.

*Note: The problem implies $X$ will be even when $X > 20$ to ensure the division is clean.*

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution uses simple arithmetic operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the calculated cost.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Phase 1: 
 * - Max runs = 20 (1 run per ball, 20 balls).
 * - Cost per ball = 10 rupees.
 * - Max cost for Phase 1 = 20 * 10 = 200 rupees.
 * 
 * Phase 2:
 * - Starts after 20 balls (or 20 runs).
 * - 2 runs per ball, 5 rupees per ball.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x;
        cin >> x;

        long long total_cost = 0;
        if (x <= 20) {
            total_cost = x * 10;
        } else {
            // Phase 1 cost: 20 runs * 10 rupees
            total_cost = 200;
            // Phase 2 cost: (remaining runs / 2 balls) * 5 rupees
            long long remaining_runs = x - 20;
            long long phase2_balls = remaining_runs / 2;
            total_cost += (phase2_balls * 5);
        }

        cout << total_cost << "\n";
    }

    return 0;
}
```