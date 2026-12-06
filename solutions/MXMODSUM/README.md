# [Maximum Pairwise Modular Sum (MXMODSUM)](https://www.codechef.com/problems/MXMODSUM)

- **Difficulty Rating**: 1370
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers and a modulus $M$, we need to find the maximum value of the expression $f(i, j) = A_i + A_j + ((A_i - A_j) \pmod M)$ for any pair $(i, j)$ where $1 \le i, j \le N$.

## Intuition & Mathematical Observation
The expression $f(i, j) = A_i + A_j + ((A_i - A_j) \pmod M)$ can be broken down into two cases based on the relationship between $A_i$ and $A_j$:

1.  **Case 1: $A_i \ge A_j$**
    In this case, $(A_i - A_j) \pmod M = A_i - A_j$.
    Substituting this into the expression:
    $f(i, j) = A_i + A_j + A_i - A_j = 2 \cdot A_i$.
    To maximize this, we simply choose $A_i$ to be the maximum element in the array. The result is $2 \cdot \max(A)$.

2.  **Case 2: $A_i < A_j$**
    In this case, $(A_i - A_j) \pmod M = (A_i - A_j) + M$.
    Substituting this into the expression:
    $f(i, j) = A_i + A_j + A_i - A_j + M = 2 \cdot A_i + M$.
    To maximize this, we want the largest possible $A_i$ such that there exists some $A_j > A_i$. This is equivalent to finding the largest element in the array that is strictly less than the global maximum. If such an element exists, we calculate $2 \cdot (\text{second\_max}) + M$.

**Conclusion:** The answer is the maximum of $2 \cdot \max(A)$ and $2 \cdot (\text{largest } A_i < \max(A)) + M$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we only need to iterate through the array twice (or once with tracking) to find the maximum and the second maximum values.
- **Space Complexity**: $O(N)$ to store the array, though this can be optimized to $O(1)$ by calculating the maximums on the fly.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to maximize f(i, j) = A_i + A_j + ((A_i - A_j) mod M).
 * 
 * Case 1: A_i >= A_j => f(i, j) = 2 * A_i. Max is 2 * max(A).
 * Case 2: A_i < A_j  => f(i, j) = 2 * A_i + M. Max is 2 * (largest A_i < max(A)) + M.
 */

void solve() {
    int N;
    long long M;
    cin >> N >> M;
    vector<long long> A(N);
    long long max_val = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        if (A[i] > max_val) max_val = A[i];
    }

    // Option 1: 2 * max_val
    long long ans = 2 * max_val;

    // Option 2: 2 * A_i + M for all A_i < max_val
    long long second_max = -1;
    for (int i = 0; i < N; ++i) {
        if (A[i] < max_val) {
            if (A[i] > second_max) {
                second_max = A[i];
            }
        }
    }

    if (second_max != -1) {
        ans = max(ans, 2 * second_max + M);
    }

    cout << ans << "\n";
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