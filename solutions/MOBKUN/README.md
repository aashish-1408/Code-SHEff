# [Just Like Mob! (MOBKUN)](https://www.codechef.com/problems/MOBKUN)

- **Difficulty Rating**: 1242
- **Solved in**: 1 attempt(s)

## Problem Summary
In this problem, we are given a calendar system where a cycle consists of $K$ years. The first $K-1$ years are "normal" years, each containing $N$ days. The $K$-th year is a "MOB" year, containing $N+M$ days. Given a total number of days $X$, we need to determine if the $X$-th day falls within a MOB year.

## Intuition & Mathematical Observation
The calendar repeats in cycles of length $K$. We can calculate the total number of days in one full cycle:
- Days in first $K-1$ years: $(K-1) \times N$
- Days in the $K$-th year: $N + M$
- **Total cycle length ($L$)**: $(K-1) \times N + N + M = K \times N + M$

Since the pattern repeats every $L$ days, we can find the position of the $X$-th day within the current cycle using the modulo operator. Specifically, we use `(X - 1) % L` to get a 0-indexed position $R$ within the cycle.

- If $R < (K-1) \times N$, the day falls within one of the first $K-1$ normal years.
- If $R \ge (K-1) \times N$, the day falls within the $K$-th year (the MOB year).

By comparing $R$ against the threshold $(K-1) \times N$, we can determine if the year is a MOB year.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution involves only basic arithmetic operations. Given $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and intermediate calculations.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A cycle consists of K years.
 * The first K-1 years are normal years (N days each).
 * The K-th year is a MOB year (N + M days).
 * Total days in one cycle of K years = (K - 1) * N + (N + M)
 *                                    = K * N + M
 * 
 * Given X, we want to find which year it falls in.
 * Let L = K * N + M be the length of one cycle.
 * The remaining days within the current cycle is R = (X - 1) % L.
 * 
 * Within a cycle, the days are distributed as:
 * Years 1 to K-1: N days each. Total days = (K - 1) * N.
 * If R < (K - 1) * N, the day falls in a normal year.
 * Otherwise, it falls in the K-th year (the MOB year).
 */

void solve() {
    long long N, M, K, X;
    if (!(cin >> N >> M >> K >> X)) return;

    long long cycle_length = K * N + M;
    
    // Calculate the position within the current cycle (0-indexed)
    long long R = (X - 1) % cycle_length;
    
    // Threshold for the MOB year within the cycle
    long long threshold = (K - 1) * N;
    
    if (R >= threshold) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O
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