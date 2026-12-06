# [Gladiator Fighting (GLADFIGHT)](https://www.codechef.com/problems/GLADFIGHT)

- **Difficulty Rating**: 1184
- **Solved in**: 1 attempt(s)

## Problem Summary
In a tournament with $N$ gladiators, $N-1$ fights occur. In each fight, two gladiators with skill levels $X$ and $Y$ compete, contributing $X+Y$ to the total entertainment value. The winner of the fight increases their skill level by 1. We need to find the minimum and maximum possible total entertainment value after $N-1$ fights, starting with all gladiators at skill level 0.

## Intuition & Mathematical Observation

By simulating the process for small values of $N$, we can observe the patterns for the minimum and maximum total entertainment values:

| $N$ | Min Sum | Max Sum |
| :--- | :--- | :--- |
| 2 | 0 | 0 |
| 3 | 1 | 1 |
| 4 | 2 | 3 |
| 5 | 3 | 6 |
| 6 | 4 | 10 |

### Minimum Sum
To minimize the sum, we want to keep the skill levels of the participants as low as possible. This is achieved by distributing the wins as evenly as possible among the gladiators. The pattern for the minimum sum is $N-2$ for $N \ge 2$.

### Maximum Sum
To maximize the sum, we want the skill levels to grow as quickly as possible. This is achieved by having a "chain" of wins where the winner of the previous fight always wins the next fight. This results in the sequence of triangular numbers: $0, 1, 3, 6, 10, \dots$. The formula for the $k$-th triangular number is $\frac{k(k+1)}{2}$. Here, for $N$ gladiators, the maximum sum is $\frac{(N-1)(N-2)}{2}$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution uses a direct mathematical formula.
- **Space Complexity**: $O(1)$, as no extra data structures are used.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * - Min Sum: To minimize, we distribute wins to keep skill levels low.
 *   Pattern: 0, 1, 2, 3... which is N-2 for N >= 2.
 * - Max Sum: To maximize, we have a "chain" of wins.
 *   Pattern: 0, 1, 3, 6, 10... which is (N-1)*(N-2)/2.
 */

void solve() {
    long long N;
    cin >> N;
    
    if (N < 2) {
        cout << "0 0\n";
        return;
    }
    
    long long min_val = N - 2;
    long long max_val = (N - 1) * (N - 2) / 2;
    
    cout << min_val << " " << max_val << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```