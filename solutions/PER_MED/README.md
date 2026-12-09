# [Permutation And Median (PER_MED)](https://www.codechef.com/problems/PER_MED)

- **Difficulty Rating**: 1318
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to construct a permutation $P$ of length $N$ (containing elements from $1$ to $N$) such that for every $i$ ($1 \le i \le N$), the element $P[i]$ is the median of the prefix $\{P[1], P[2], \dots, P[i]\}$.

## Intuition & Mathematical Observation
To satisfy the condition that $P[i]$ is the median of the first $i$ elements, we need to carefully pick elements such that the balance of numbers smaller than $P[i]$ and larger than $P[i]$ is maintained.

By observing small values of $N$:
- $N=1: [1]$
- $N=2: [2, 1]$
- $N=3: [3, 1, 2]$
- $N=4: [4, 1, 3, 2]$
- $N=5: [5, 1, 4, 2, 3]$

**The Pattern:**
1. The first element is always $N$.
2. For subsequent positions, we alternate between the smallest available number and the largest available number.
3. Specifically, we use two pointers: `left` starting at $1$ and `right` starting at $N$.
   - At index $0$ (even), we place `right` and decrement it.
   - At index $1$ (odd), we place `left` and increment it.
   - This alternating strategy ensures that at each step $i$, the current element $P[i]$ effectively becomes the median of the elements placed so far.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array once to fill the permutation.
- **Space Complexity**: $O(N)$ to store the permutation before printing.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to construct a permutation P of length N such that P[i] is the median 
 * of the first i elements of P.
 * 
 * Pattern observation:
 * The first element is always N.
 * Then we alternate between the largest available and the smallest available.
 * This construction ensures that at each step i, the median of the set 
 * {P[1], ..., P[i]} is exactly P[i].
 */

void solve() {
    int N;
    cin >> N;
    
    if (N == 1) {
        cout << 1 << "\n";
        return;
    }
    
    vector<int> P(N);
    int left = 1;
    int right = N;
    
    // We fill the permutation by alternating between the largest and smallest
    // available numbers to satisfy the median condition at each step.
    for (int i = 0; i < N; i++) {
        if (i % 2 == 0) {
            P[i] = right--;
        } else {
            P[i] = left++;
        }
    }
    
    for (int i = 0; i < N; i++) {
        cout << P[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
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