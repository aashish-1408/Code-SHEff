# [Make A-B Same (MAKE_AB_SAME)](https://www.codechef.com/problems/MAKE_AB_SAME)

- **Difficulty Rating**: 1335
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two binary arrays $A$ and $B$ of length $N$, we can perform an operation: choose three indices $i < j < k$ and update $A[j] = A[i] \lor A[j] \lor A[k]$. We want to determine if it is possible to transform array $A$ into array $B$ using any number of these operations.

## Intuition & Mathematical Observation
The operation $A[j] = A[i] \lor A[j] \lor A[k]$ allows us to set an element to $1$ if at least one of the elements in the triplet is $1$. However, it can never change a $1$ to a $0$.

Key observations:
1. **Endpoints are Fixed**: The operation requires $i < j < k$. This means the indices $0$ and $N-1$ can never be the middle index $j$. Consequently, $A[0]$ and $A[N-1]$ can never be changed. Therefore, we must have $A[0] = B[0]$ and $A[N-1] = B[N-1]$.
2. **Monotonicity**: Since the operation is an OR operation, we can only change $0 \to 1$. If $A[i] = 1$ and $B[i] = 0$, it is impossible to satisfy the condition, as we cannot turn a $1$ into a $0$.
3. **Availability of 1s**: If we need to change $A[j]$ from $0$ to $1$, we must have at least one $1$ present in the original array $A$ that can be used in the OR operation. If the original array $A$ consists entirely of $0$s, we cannot perform any operation to create a $1$.
4. **Sufficiency**: If $A[0] = B[0]$, $A[N-1] = B[N-1]$, no $1$ is turned into a $0$, and we have at least one $1$ available (if any $0$ needs to become a $1$), then it is always possible to transform $A$ to $B$.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the array. We iterate through the array a constant number of times to check the conditions.
- **Space Complexity**: $O(N)$ to store the arrays $A$ and $B$. (This can be optimized to $O(1)$ if we process inputs on the fly, but $O(N)$ is well within limits).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. Endpoints A[0] and A[N-1] cannot be changed.
 * 2. We cannot change a 1 to a 0.
 * 3. To change a 0 to a 1, we need at least one 1 in the original array A.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < N; ++i) cin >> B[i];

    // Condition 1: Endpoints cannot be changed
    if (A[0] != B[0] || A[N - 1] != B[N - 1]) {
        cout << "NO" << "\n";
        return;
    }

    bool has_one = false;
    for (int i = 0; i < N; ++i) {
        if (A[i] == 1) has_one = true;
    }

    for (int i = 0; i < N; ++i) {
        // Condition 2: Cannot turn 1 into 0
        if (A[i] == 1 && B[i] == 0) {
            cout << "NO" << "\n";
            return;
        }
        // Condition 3: If we need to turn 0 into 1, we must have at least one 1 available
        if (A[i] == 0 && B[i] == 1) {
            if (!has_one) {
                cout << "NO" << "\n";
                return;
            }
        }
    }

    cout << "YES" << "\n";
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