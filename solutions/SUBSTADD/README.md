# [Chef and Subset Additions (SUBSTADD)](https://www.codechef.com/problems/SUBSTADD)

- **Difficulty Rating**: 1263
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two arrays $A$ and $B$ of size $N$, and two integers $X$ and $Y$. We need to determine if it is possible to transform array $A$ into array $B$ such that for every index $i$ ($0 \le i < N$), the value $B[i]$ is obtained by adding either $X$ or $Y$ to $A[i]$. In other words, for every $i$, the condition $B[i] = A[i] + X$ or $B[i] = A[i] + Y$ must hold true.

## Intuition & Mathematical Observation
The problem asks us to verify a local condition for every element in the arrays. Since the transformation of each element $A[i]$ is independent of the others, we can analyze each index $i$ individually:

1. Calculate the difference $D[i] = B[i] - A[i]$.
2. According to the problem constraints, this difference $D[i]$ must be exactly $X$ or $Y$.
3. If we find any index $i$ where $D[i] \neq X$ and $D[i] \neq Y$, the transformation is impossible, and we can immediately conclude the answer is "No".
4. If we iterate through all $N$ elements and find that every difference satisfies the condition, the answer is "Yes".

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we perform a single pass through the arrays of size $N$.
- **Space Complexity**: $O(N)$ to store the input arrays $A$ and $B$. (Note: This could be optimized to $O(1)$ if we process the input elements on the fly).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * For each element A[i], it is transformed into B[i] by adding either X or Y.
 * Let D[i] = B[i] - A[i].
 * The problem states that for every index i, D[i] must be equal to either X or Y.
 * If for any index i, D[i] is neither X nor Y, then it is impossible to 
 * achieve the transformation, so the answer is "no".
 * If all D[i] are either X or Y, the answer is "yes".
 */

void solve() {
    int N;
    long long X, Y;
    cin >> N >> X >> Y;

    vector<long long> A(N), B(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    for (int i = 0; i < N; ++i) {
        cin >> B[i];
    }

    bool possible = true;
    for (int i = 0; i < N; ++i) {
        long long diff = B[i] - A[i];
        if (diff != X && diff != Y) {
            possible = false;
            break;
        }
    }

    if (possible) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
}

int main() {
    // Fast I/O for performance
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