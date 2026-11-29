# [The One with Russ (S02E10)](https://www.codechef.com/problems/S02E10)

- **Difficulty Rating**: 1230
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given two arrays, $A$ and $B$, both of size $N$. We need to determine if there are at least $X$ indices $i$ such that the absolute difference between $A[i]$ and $B[i]$ is less than or equal to a given threshold $K$. Mathematically, we need to check if:
$$\sum_{i=1}^{N} [|A[i] - B[i]| \le K] \ge X$$
where $[condition]$ is the Iverson bracket (evaluates to 1 if true, 0 otherwise).

## Intuition & Mathematical Observation
The problem is a straightforward simulation. Since the constraints are small ($N \le 1000$), we can iterate through both arrays simultaneously. For every index $i$, we calculate the absolute difference $|A[i] - B[i]|$ using the `abs()` function in C++. If this value is $\le K$, we increment a counter. Finally, we compare the total count with $X$ to determine the output.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case. Given $T$ test cases, the total time complexity is $O(T \times N)$. With $T \le 10$ and $N \le 1000$, the total operations are roughly $10^4$, which easily passes within the time limit.
- **Space Complexity**: $O(N)$ to store the two arrays. This can be optimized to $O(1)$ by reading the arrays one element at a time, but $O(N)$ is well within the memory limits.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given two arrays A and B of size N.
 * We need to count how many indices j (1 <= j <= N) satisfy |A[j] - B[j]| <= K.
 * If this count is greater than or equal to X, output "YES", otherwise "NO".
 */

void solve() {
    int N, X, K;
    if (!(cin >> N >> X >> K)) return;

    vector<int> A(N), B(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    for (int i = 0; i < N; ++i) {
        cin >> B[i];
    }

    int count = 0;
    for (int i = 0; i < N; ++i) {
        // Calculate absolute difference and check against K
        if (abs(A[i] - B[i]) <= K) {
            count++;
        }
    }

    if (count >= X) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Fast I/O setup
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