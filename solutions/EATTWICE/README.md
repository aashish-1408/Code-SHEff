# [Eat Twice (EATTWICE)](https://www.codechef.com/problems/EATTWICE)

- **Difficulty Rating**: 1370
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ dishes, each associated with a specific day $D_i$ and a tastiness value $V_i$. The goal is to select exactly two dishes such that they are served on **different days** and the sum of their tastiness values is maximized.

## Intuition & Mathematical Observation
To maximize the sum of two dishes from different days, we should focus on the best possible dish available for each day. 

1. **Preprocessing**: Since we cannot pick two dishes from the same day, we first identify the maximum tastiness value available for every day $d \in [1, M]$. Let $max\_v[d]$ be the highest tastiness value for day $d$. If no dish is served on day $d$, $max\_v[d] = 0$.
2. **Selection**: Once we have the maximum tastiness for each day, the problem reduces to finding the two largest values in the $max\_v$ array. By picking the largest and the second-largest values from this set of daily maximums, we ensure that we are picking dishes from two distinct days that yield the highest possible total tastiness.
3. **Efficiency**: Instead of sorting the entire array of days (which would take $O(M \log M)$), we can find the two largest values in a single linear pass ($O(M)$), making the solution highly efficient.

## Complexity Analysis
- **Time Complexity**: $O(N + M)$ per test case. We iterate through the $N$ input dishes once to populate the daily maximums, and then iterate through the $M$ days once to find the two largest values.
- **Space Complexity**: $O(M)$ to store the maximum tastiness value for each of the $M$ days.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N dishes, each served on a specific day D_i with tastiness V_i.
 * We need to pick two dishes served on different days such that the sum of their
 * tastiness is maximized.
 * 
 * Strategy:
 * 1. Since we need to pick dishes from different days, we should first find the
 *    maximum tastiness available for each day.
 * 2. Let max_v[d] be the maximum tastiness of a dish served on day d.
 * 3. If a day has no dishes, max_v[d] = 0.
 * 4. After computing max_v for all days 1 to M, we need to pick two distinct days
 *    i and j such that max_v[i] + max_v[j] is maximized.
 * 5. This is equivalent to finding the two largest values in the max_v array.
 */

void solve() {
    int N, M;
    cin >> N >> M;

    // max_v[d] stores the maximum tastiness for day d.
    // Days are 1-indexed, so size M + 1.
    vector<long long> max_v(M + 1, 0);

    for (int i = 0; i < N; ++i) {
        int d;
        long long v;
        cin >> d >> v;
        if (v > max_v[d]) {
            max_v[d] = v;
        }
    }

    // We need the two largest values in max_v.
    long long first_max = 0;
    long long second_max = 0;

    for (int i = 1; i <= M; ++i) {
        if (max_v[i] > first_max) {
            second_max = first_max;
            first_max = max_v[i];
        } else if (max_v[i] > second_max) {
            second_max = max_v[i];
        }
    }

    cout << first_max + second_max << "\n";
}

int main() {
    // Fast I/O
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