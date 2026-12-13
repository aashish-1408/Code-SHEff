# [Prefix Permutation (SUMPERM)](https://www.codechef.com/problems/SUMPERM)

- **Difficulty Rating**: 1289
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to construct a permutation $P$ of the numbers $\{1, 2, \dots, N\}$ such that for every index $i$ where $1 < i \le N$, the prefix sum $S_i = \sum_{j=1}^i P_j$ is **not** divisible by $i$. If no such permutation exists, output -1.

## Intuition & Mathematical Observation

### 1. The Odd Case
For any odd $N$, the total sum of the permutation is $S_N = \frac{N(N+1)}{2}$. Since $N$ is odd, $(N+1)$ must be even, meaning $(N+1)/2$ is an integer. Thus, $S_N = N \times (\frac{N+1}{2})$. This implies that $S_N$ is always divisible by $N$. Therefore, for any odd $N$, it is impossible to satisfy the condition for $i=N$, and the answer is always `-1`.

### 2. The Even Case
For even $N$, we can construct a valid permutation by swapping adjacent pairs: $(2, 1, 4, 3, 6, 5, \dots, N, N-1)$.

*   **For even indices ($i = 2k$):**
    The prefix sum $S_{2k}$ is the sum of $k$ pairs, where each pair $(2j-1, 2j)$ sums to $4j-1$. More simply, $S_{2k} = \sum_{j=1}^k (2j + (2j-1)) = \sum_{j=1}^k (4j-1) = 2k^2 + k$.
    $S_{2k} \pmod{2k} = (2k^2 + k) \pmod{2k} = k$. Since $k < 2k$ for $k \ge 1$, the remainder is $k \neq 0$.
*   **For odd indices ($i = 2k-1$):**
    $S_{2k-1} = S_{2k-2} + P_{2k-1} = (2(k-1)^2 + (k-1)) + 2k = 2k^2 - 3k + 1 + 2k = 2k^2 - k + 1$.
    $S_{2k-1} \pmod{2k-1} = (k(2k-1) + 1) \pmod{2k-1} = 1$. Since $1 \neq 0$ for $i > 1$, the condition holds.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the array once to assign values and once to print them.
- **Space Complexity**: $O(N)$ to store the permutation.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need a permutation P of size N such that for all 1 < i <= N, 
 * the prefix sum S_i = sum_{j=1}^i P_j is not divisible by i.
 * 
 * Observation:
 * If N is odd, the total sum S_N = N(N+1)/2. 
 * Since N is odd, N+1 is even, so N+1 = 2k.
 * S_N = N * k.
 * Since N is odd, N divides S_N.
 * Thus, for any odd N, the condition for i=N (S_N % N != 0) is impossible.
 * Therefore, for all odd N, the answer is -1.
 * 
 * For even N, we can construct the permutation by swapping adjacent pairs:
 * (2, 1, 4, 3, 6, 5, ..., N, N-1)
 */

void solve() {
    int N;
    cin >> N;
    if (N % 2 != 0) {
        cout << -1 << "\n";
        return;
    }
    
    vector<int> p(N);
    for (int i = 0; i < N; i += 2) {
        p[i] = i + 2;
        p[i + 1] = i + 1;
    }
    
    for (int i = 0; i < N; ++i) {
        cout << p[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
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