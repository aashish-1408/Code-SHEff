# [Not-too-far Replacement (TWOCLOSE)](https://www.codechef.com/problems/TWOCLOSE)

- **Difficulty Rating**: 1336
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given an array $A$ of length $N+1$. We want to minimize the sum of the first $N$ elements. We are allowed to swap any element $A[i]$ (where $0 \le i < N$) with the last element $A[N]$ if and only if $A[i] \le 2 \times A[N]$. We can perform this operation any number of times.

## Intuition & Mathematical Observation
To minimize the sum of the first $N$ elements, we want to move the largest possible values from the first $N$ positions into the $(N+1)$-th position ($A[N]$). 

1. **Greedy Choice**: At any step, if we have multiple candidates in the first $N$ elements that satisfy the condition $A[i] \le 2 \times A[N]$, swapping the largest one into $A[N]$ is optimal. This is because increasing $A[N]$ makes the condition $A[j] \le 2 \times A[N]$ easier to satisfy for other elements, potentially allowing us to swap even larger values later.
2. **Termination**: Since we only swap if $A[i] > A[N]$, the value at $A[N]$ strictly increases with every swap. Because the values are bounded by the initial elements of the array, the process must terminate.
3. **Efficiency**: Given $N \le 200$, a simple simulation that repeatedly scans for the best swap candidate is efficient enough to pass within the time limits.

## Complexity Analysis
- **Time Complexity**: $O(N^2)$ per test case. In each iteration of the `while` loop, we perform an $O(N)$ scan. Since each swap increases $A[N]$ and there are at most $N$ elements, the number of swaps is limited, leading to an overall complexity of $O(N^2)$.
- **Space Complexity**: $O(N)$ to store the array elements.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have an array A of length N+1. We want to minimize the sum of the first N elements.
 * We can swap A[i] with A[N] if A[i] <= 2 * A[N].
 * 
 * Strategy:
 * To minimize the sum of the first N elements, we greedily move the largest 
 * elements from the first N positions into the (N+1)-th position.
 */

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N + 1);
    for (int i = 0; i <= N; ++i) {
        cin >> A[i];
    }

    bool changed = true;
    while (changed) {
        changed = false;
        int best_idx = -1;
        long long max_val = -1;

        // Find the largest element in the first N that can be swapped
        // and is greater than the current A[N] to reduce the sum
        for (int i = 0; i < N; ++i) {
            if (A[i] <= 2 * A[N] && A[i] > A[N]) {
                if (A[i] > max_val) {
                    max_val = A[i];
                    best_idx = i;
                }
            }
        }

        if (best_idx != -1) {
            swap(A[best_idx], A[N]);
            changed = true;
        }
    }

    long long sum = 0;
    for (int i = 0; i < N; ++i) {
        sum += A[i];
    }
    cout << sum << "\n";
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