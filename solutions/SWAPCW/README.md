# [Swapping Chefs Way (SWAPCW)](https://www.codechef.com/problems/SWAPCW)

- **Difficulty Rating**: 1238
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a string $S$ of length $N$, we are allowed to perform an operation any number of times: swap $S[i]$ and $S[N-1-i]$ for any $0 \le i < N$. The goal is to determine if it is possible to make the string sorted in non-decreasing order using these operations.

## Intuition & Mathematical Observation
The key observation is that the operation is restricted to specific pairs of indices: $(0, N-1), (1, N-2), (2, N-3), \dots$. 

1. **Independence of Pairs**: Each pair $(i, N-1-i)$ is independent of other pairs. For any index $i < N/2$, we can choose to either keep the characters at $S[i]$ and $S[N-1-i]$ as they are or swap them.
2. **Greedy Strategy**: To make the string sorted, we want the smaller characters to appear as early as possible. For every pair $(i, N-1-i)$, we should greedily place the smaller character at the earlier index ($i$) and the larger character at the later index ($N-1-i$).
3. **Verification**: After performing these local swaps for all $i$ from $0$ to $(N-1)/2$, the string is in its "most sorted" possible state. If this resulting string is sorted, the answer is `YES`; otherwise, it is impossible to sort the string, and the answer is `NO`.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the length of the string. We iterate through the string once to perform swaps and once to verify the sorted order.
- **Space Complexity**: $O(N)$ to store the input string.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are allowed to swap S[i] and S[N-1-i] (0-indexed) any number of times.
 * This means for each pair of indices (i, N-1-i), we can either keep them as they are
 * or swap them. Effectively, for each i from 0 to (N-1)/2, we can choose the order
 * of the pair (S[i], S[N-1-i]) such that the smaller element comes first.
 * 
 * To check if the string can be sorted:
 * 1. For every i from 0 to (N-1)/2, ensure that the pair (S[i], S[N-1-i]) is 
 *    arranged such that the smaller character is at the earlier index.
 *    Specifically, set S[i] = min(S[i], S[N-1-i]) and S[N-1-i] = max(S[i], S[N-1-i]).
 * 2. After performing these local swaps, check if the resulting string is sorted.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    // For each pair (i, N-1-i), swap them to ensure the smaller
    // character is at the left.
    for (int i = 0; i < (N + 1) / 2; ++i) {
        int j = N - 1 - i;
        if (S[i] > S[j]) {
            swap(S[i], S[j]);
        }
    }

    // Check if the modified string is sorted
    bool sorted = true;
    for (int i = 0; i < N - 1; ++i) {
        if (S[i] > S[i + 1]) {
            sorted = false;
            break;
        }
    }

    if (sorted) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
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