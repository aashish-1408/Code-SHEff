# [Fall Prevention (FALLPR)](https://www.codechef.com/problems/FALLPR)

- **Difficulty Rating**: 1297
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, determine if it is possible to make all prefix sums of the array non-negative by removing at most one element. A prefix sum at index $j$ is defined as $\sum_{i=0}^{j} A[i]$.

## Intuition & Mathematical Observation
1. **Initial Check**: First, verify if the array already satisfies the condition (all prefix sums $\ge 0$). If it does, the answer is "YES".
2. **Identifying the Constraint**: If the array is not "good", find the first index $k$ where the prefix sum becomes negative. Any element removed to fix the prefix sums **must** be at an index $i \le k$. Removing an element at index $i > k$ would not change the prefix sum at index $k$, meaning the prefix sum at $k$ would remain negative.
3. **Efficient Verification**:
   - For a candidate index $i$ (where $0 \le i \le k$):
     - For all $j < i$, the original prefix sum must be $\ge 0$.
     - For all $j \ge i$, the new prefix sum (original prefix sum minus $A[i]$) must be $\ge 0$.
   - We can precompute prefix minimums and suffix minimums to check these conditions in $O(1)$ time for each candidate $i$.
   - Specifically, we check:
     - `pref_min[i-1] >= 0` (for indices before $i$)
     - `suff_min[i+1] - A[i] >= 0` (for indices after $i$)
     - `pref[N-1] - A[i] >= 0` (the total sum condition)

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case. We perform a single pass to find $k$, precompute prefix/suffix minimums in $O(N)$, and iterate up to $k$ to check the conditions.
- **Space Complexity**: $O(N)$ to store the array and the precomputed prefix/suffix minimum arrays.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to check if we can delete at most one element such that all prefix sums are >= 0.
 */

bool is_good(const vector<long long>& arr) {
    long long current_sum = 0;
    for (long long x : arr) {
        current_sum += x;
        if (current_sum < 0) return false;
    }
    return true;
}

void solve() {
    int N;
    cin >> N;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) cin >> A[i];

    if (is_good(A)) {
        cout << "YES" << "\n";
        return;
    }

    int k = -1;
    long long current_sum = 0;
    for (int i = 0; i < N; ++i) {
        current_sum += A[i];
        if (current_sum < 0) {
            k = i;
            break;
        }
    }

    vector<long long> pref(N);
    pref[0] = A[0];
    for (int i = 1; i < N; ++i) pref[i] = pref[i - 1] + A[i];

    vector<long long> pref_min(N);
    pref_min[0] = pref[0];
    for (int i = 1; i < N; ++i) pref_min[i] = min(pref_min[i - 1], pref[i]);

    vector<long long> suff_min(N);
    suff_min[N - 1] = pref[N - 1];
    for (int i = N - 2; i >= 0; --i) suff_min[i] = min(suff_min[i + 1], pref[i]);

    for (int i = 0; i <= k; ++i) {
        bool ok = true;
        if (i > 0 && pref_min[i - 1] < 0) ok = false;
        if (ok && i < N - 1 && (suff_min[i + 1] - A[i] < 0)) ok = false;
        if (ok && (pref[N - 1] - A[i] < 0)) ok = false;
        
        if (ok) {
            cout << "YES" << "\n";
            return;
        }
    }

    cout << "NO" << "\n";
}

int main() {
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