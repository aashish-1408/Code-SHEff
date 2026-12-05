# [A PLUS B Remastered (APLUSB)](https://www.codechef.com/problems/APLUSB)

- **Difficulty Rating**: 1284
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two arrays $A$ and $B$ of size $N$, we need to reorder the elements of $B$ such that for the resulting array $B'$, the sum $C_i = A_i + B'_i$ is the same for all $i$ (where $1 \le i \le N$). If such a reordering exists, output the original $A$ and the reordered $B$. Otherwise, output -1.

## Intuition & Mathematical Observation
To make the sum of pairs constant ($A_i + B'_i = K$), we must pair the smallest elements of $A$ with the largest elements of $B$. 

1. If we sort array $A$ in **non-decreasing** order ($A_1 \le A_2 \le \dots \le A_N$), then to maintain a constant sum $K$, the corresponding elements in $B$ must be in **non-increasing** order ($B_1 \ge B_2 \ge \dots \ge B_N$).
2. By sorting $A$ ascending and $B$ descending, we create the only possible candidate configuration where the sums could potentially be equal.
3. After sorting, we simply iterate through the arrays and check if $A_i + B_i$ is equal to the sum of the first pair ($A_0 + B_0$). If any pair fails this condition, it is impossible to satisfy the requirement, and we return -1.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ due to the sorting of arrays $A$ and $B$. The subsequent linear scan takes $O(N)$, making the overall complexity dominated by the sorting step.
- **Space Complexity**: $O(N)$ to store the elements of arrays $A$ and $B$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * To make all elements of C equal to some constant K, where C_i = A_i + B_i,
 * we need to pair the smallest element of A with the largest element of B,
 * the second smallest of A with the second largest of B, and so on.
 * 
 * Let A be sorted in non-decreasing order: A_1 <= A_2 <= ... <= A_N
 * Let B be sorted in non-increasing order: B_1 >= B_2 >= ... >= B_N
 * If we pair them as (A_i, B_i), the sum C_i = A_i + B_i must be constant for all i.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < N; ++i) cin >> B[i];

    // Sort A ascending and B descending
    sort(A.begin(), A.end());
    sort(B.begin(), B.end(), greater<int>());

    int target_sum = A[0] + B[0];
    bool possible = true;
    
    // Verify if all pairs sum to the same constant
    for (int i = 1; i < N; ++i) {
        if (A[i] + B[i] != target_sum) {
            possible = false;
            break;
        }
    }

    if (possible) {
        for (int i = 0; i < N; ++i) cout << A[i] << (i == N - 1 ? "" : " ");
        cout << "\n";
        for (int i = 0; i < N; ++i) cout << B[i] << (i == N - 1 ? "" : " ");
        cout << "\n";
    } else {
        cout << -1 << "\n";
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