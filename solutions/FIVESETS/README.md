# [Five Setters (FIVESETS)](https://www.codechef.com/problems/FIVESETS)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
Given $N$ tennis matches, each lasting either 3, 4, or 5 sets, and a total sum of sets $S$ across all matches, determine the minimum possible number of 5-set matches that could have occurred.

## Intuition & Mathematical Observation
Let $x, y, z$ be the number of matches lasting 3, 4, and 5 sets, respectively. We are given the following system of linear equations:
1. $x + y + z = N$
2. $3x + 4y + 5z = S$

We want to minimize $z$. By substituting $x = N - y - z$ into the second equation:
$3(N - y - z) + 4y + 5z = S$
$3N - 3y - 3z + 4y + 5z = S$
$3N + y + 2z = S$
$y = S - 3N - 2z$

Since $x, y, z \ge 0$, we derive the constraints for $z$:
- $z \ge 0$
- $y \ge 0 \implies S - 3N - 2z \ge 0 \implies z \le \frac{S - 3N}{2}$
- $x \ge 0 \implies N - (S - 3N - 2z) - z \ge 0 \implies 4N - S + z \ge 0 \implies z \ge S - 4N$

Combining these, the minimum value for $z$ is $\max(0, S - 4N)$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution involves simple arithmetic operations.
- **Space Complexity**: $O(1)$, as we only store a few variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N matches, each lasting 3, 4, or 5 sets.
 * Let x, y, z be the number of 3, 4, and 5-set matches respectively.
 * 
 * Equations:
 * 1) x + y + z = N
 * 2) 3x + 4y + 5z = S
 * 
 * Solving for z:
 * From (1), x = N - y - z.
 * Substituting into (2): 3(N - y - z) + 4y + 5z = S
 * 3N + y + 2z = S => y = S - 3N - 2z
 * 
 * Constraints:
 * x >= 0 => N - (S - 3N - 2z) - z >= 0 => 4N - S + z >= 0 => z >= S - 4N
 * z >= 0
 * 
 * Therefore, min z = max(0, S - 4N).
 */

void solve() {
    long long N, S;
    if (!(cin >> N >> S)) return;

    // The minimum number of 5-set matches z is max(0, S - 4N).
    long long ans = S - 4 * N;
    if (ans < 0) ans = 0;
    
    cout << ans << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}
```