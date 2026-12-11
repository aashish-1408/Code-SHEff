# [Xenny and Alternating Tasks (XENTASK)](https://www.codechef.com/problems/XENTASK)

- **Difficulty Rating**: 1110
- **Solved in**: 2 attempt(s)

## Problem Summary
Xenny and Yana have $N$ tasks to complete. Each task $i$ has a specific time required for Xenny ($X_i$) and Yana ($Y_i$). They must alternate tasks such that if one person performs task $i$, the other must perform task $i+1$. There are only two possible configurations for the sequence of tasks:
1. Xenny performs tasks at even indices (0, 2, 4...) and Yana performs tasks at odd indices (1, 3, 5...).
2. Yana performs tasks at even indices (0, 2, 4...) and Xenny performs tasks at odd indices (1, 3, 5...).

The goal is to find the minimum total time required to complete all tasks by choosing the optimal configuration.

## Intuition & Mathematical Observation
Since the tasks must be performed in an alternating fashion, the entire sequence is locked once the person performing the first task is chosen. 

- **Scenario 1**: Xenny takes all even-indexed tasks ($0, 2, 4, \dots$) and Yana takes all odd-indexed tasks ($1, 3, 5, \dots$).
- **Scenario 2**: Yana takes all even-indexed tasks ($0, 2, 4, \dots$) and Xenny takes all odd-indexed tasks ($1, 3, 5, \dots$).

We simply calculate the total time for both scenarios by iterating through the arrays once and summing the values based on the index parity. The final answer is the minimum of these two sums.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the input arrays exactly once.
- **Space Complexity**: $O(N)$ to store the task times for Xenny and Yana. (Note: This could be optimized to $O(1)$ by processing input on the fly, but $O(N)$ is well within limits).

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * There are two scenarios:
 * 1. Xenny takes tasks at even indices (0, 2, 4...), Yana takes odd (1, 3, 5...).
 * 2. Yana takes tasks at even indices (0, 2, 4...), Xenny takes odd (1, 3, 5...).
 * 
 * We calculate the sum for both scenarios and return the minimum.
 * Complexity: O(N) time, O(N) space.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> X(N), Y(N);
    for (int i = 0; i < N; ++i) cin >> X[i];
    for (int i = 0; i < N; ++i) cin >> Y[i];

    long long time1 = 0; // Xenny starts (even indices)
    long long time2 = 0; // Yana starts (even indices)

    for (int i = 0; i < N; ++i) {
        if (i % 2 == 0) {
            time1 += X[i];
            time2 += Y[i];
        } else {
            time1 += Y[i];
            time2 += X[i];
        }
    }

    cout << (time1 < time2 ? time1 : time2) << "\n";
}

int main() {
    // Optimize standard I/O operations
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