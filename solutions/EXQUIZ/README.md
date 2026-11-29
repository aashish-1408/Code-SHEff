# [Exun Quiz (EXQUIZ)](https://www.codechef.com/problems/EXQUIZ)

- **Difficulty Rating**: 931
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given $N$ questions in a quiz. Each correct answer awards 4 points, and each wrong answer deducts 1 point. Given the total score $S$, determine the minimum number of questions answered (correctly or incorrectly) such that the total score equals $S$. If it is impossible to achieve the score $S$ with at most $N$ questions, output -1.

## Intuition & Mathematical Observation
Let $c$ be the number of correct answers and $w$ be the number of wrong answers. We have the following constraints:
1. $0 \le c + w \le N$
2. $4c - w = S$

From the second equation, we can express $w$ in terms of $c$:
$w = 4c - S$

Substituting this into the first constraint:
$0 \le c + (4c - S) \le N$
$0 \le 5c - S \le N$

This gives us two bounds for $c$:
1. **Lower Bound**: Since $w \ge 0$, then $4c - S \ge 0$, which implies $c \ge \lceil S/4 \rceil$.
2. **Upper Bound**: Since $c + w \le N$, then $5c - S \le N$, which implies $c \le \lfloor (N + S) / 5 \rfloor$.

We want to minimize the total number of questions answered, which is $c + w = 5c - S$. Since this expression is strictly increasing with $c$, we simply need to pick the smallest valid $c$, which is $c_{min} = \lceil S/4 \rceil$. If this $c_{min}$ satisfies the upper bound constraint ($5c_{min} \le N + S$), then the minimum number of questions is $5c_{min} - S$. Otherwise, it is impossible to achieve the score $S$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are performing basic arithmetic operations.
- **Space Complexity**: $O(1)$, as we only use a few integer variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to minimize (c + w) subject to:
 * 1. 0 <= c + w <= N
 * 2. 4*c - 1*w = S
 * 
 * Substituting w = 4*c - S:
 * 0 <= 5*c - S <= N
 * 
 * The smallest valid c is ceil(S/4).
 */

void solve() {
    int N, S;
    cin >> N >> S;

    // Calculate minimum c such that 4c - S >= 0
    // (S + 3) / 4 is the integer arithmetic equivalent of ceil(S/4)
    int min_c = (S + 3) / 4; 
    if (min_c < 0) min_c = 0;
    
    // Check if the smallest c satisfies the total question constraint
    // 5c - S <= N  =>  5c <= N + S
    if (5 * min_c <= N + S) {
        cout << (5 * min_c - S) << "\n";
    } else {
        cout << -1 << "\n";
    }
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