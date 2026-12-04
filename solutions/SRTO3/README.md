# [ORST (SRTO3)](https://www.codechef.com/problems/SRTO3)

- **Difficulty Rating**: 1278
- **Solved in**: 2 attempt(s)

## Problem Summary
You are given an array $A$ of $N$ integers and a list of $M$ integers $B_1, B_2, \dots, B_M$. For each $B_i$, you perform an operation where you sort the suffix of the array $A$ starting from index $N - B_i$ to $N - 1$. The goal is to determine the final state of the array after performing all $M$ operations.

## Intuition & Mathematical Observation
The key observation is that sorting a suffix of length $L_1$ followed by sorting a suffix of length $L_2$ (where $L_2 > L_1$) results in the same state as simply sorting the suffix of length $L_2$. 

If we have multiple operations, any operation with a suffix length $B_i$ smaller than the maximum suffix length $B_{max} = \max(B_1, B_2, \dots, B_M)$ becomes redundant. This is because the suffix of length $B_{max}$ covers the entire range of any smaller suffix. Once the suffix of length $B_{max}$ is sorted, any subsequent sorting of a smaller suffix within that range will not change the order of elements, as they are already in non-decreasing order.

Therefore, the problem simplifies to:
1. Find the maximum value in the array $B$.
2. Sort the suffix of array $A$ starting at index $N - B_{max}$.

## Complexity Analysis
- **Time Complexity**: $O(N \log N + M)$, where $N$ is the size of the array and $M$ is the number of operations. We iterate through $M$ elements to find the maximum, and sorting the suffix takes $O(N \log N)$ in the worst case.
- **Space Complexity**: $O(N)$ to store the array $A$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Sorting a suffix of length B_i means the elements in A[N-B_i ... N-1] 
 * become sorted. If we perform multiple operations, the final state is 
 * determined by the largest suffix length B_max = max(B_1, ..., B_M).
 * 
 * Any operation with length B_i < B_max will only sort a sub-segment 
 * within the already sorted suffix of length B_max. Since the suffix 
 * is already sorted, sorting a smaller suffix within it does not change 
 * the relative order of elements.
 * 
 * Thus, the result is simply the array where the suffix of length 
 * max(B_1, ..., B_M) is sorted.
 */

void solve() {
    int N, M;
    if (!(cin >> N >> M)) return;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int max_B = 0;
    for (int i = 0; i < M; ++i) {
        int b;
        cin >> b;
        if (b > max_B) {
            max_B = b;
        }
    }

    // The suffix of length max_B is the range [N - max_B, N - 1]
    // Sort this specific suffix.
    sort(A.begin() + (N - max_B), A.end());

    for (int i = 0; i < N; ++i) {
        cout << A[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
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