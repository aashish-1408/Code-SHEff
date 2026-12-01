# [Equivalent Exchange (EQEXCH)](https://www.codechef.com/problems/EQEXCH)

- **Difficulty Rating**: 1019
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $K$ total stones, consisting of some number of red stones ($X$) and blue stones ($K-X$). We perform $N$ transactions, where each transaction $A_i$ involves swapping stones. If $A_i > 0$, we gain $A_i$ red stones and lose $A_i$ blue stones. If $A_i < 0$, we lose $|A_i|$ red stones and gain $|A_i|$ blue stones. We need to determine if there exists an initial number of red stones $X$ ($0 \le X \le K$) such that the number of red and blue stones never drops below zero at any point during the $N$ transactions.

## Intuition & Mathematical Observation
Let $S_i$ be the prefix sum of the transactions $A_1, A_2, \dots, A_i$, with $S_0 = 0$.
At any step $i$, the number of red stones is $R_i = X + S_i$ and the number of blue stones is $B_i = (K - X) - S_i$.

For the state to be valid at every step $i \in \{0, \dots, N\}$, we must satisfy:
1. $R_i \ge 0 \implies X + S_i \ge 0 \implies X \ge -S_i$
2. $B_i \ge 0 \implies K - X - S_i \ge 0 \implies X \le K - S_i$

Additionally, we are given the constraint $0 \le X \le K$. Combining these, for a valid $X$ to exist, there must be an integer $X$ such that:
$$\max_{0 \le i \le N} (-S_i) \le X \le \min_{0 \le i \le N} (K - S_i)$$

Let $L = \max_{0 \le i \le N} (-S_i)$ and $R = \min_{0 \le i \le N} (K - S_i)$. If $L \le R$, then any integer in the range $[L, R]$ is a valid starting number of red stones, and the answer is "Yes". Otherwise, it is "No".

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the transactions once to calculate the prefix sums and update the bounds $L$ and $R$.
- **Space Complexity**: $O(1)$ (excluding the input storage), as we only need to maintain the current prefix sum and the running bounds $L$ and $R$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Let X be the initial number of red stones.
 * Then the initial number of blue stones is K - X.
 * 
 * Let R_i be the number of red stones after i transactions.
 * Let B_i be the number of blue stones after i transactions.
 * 
 * R_i = X + S_i, where S_i is the prefix sum of transactions.
 * B_i = (K - X) - S_i.
 * 
 * Conditions:
 * 1. 0 <= X <= K
 * 2. R_i >= 0 => X >= -S_i
 * 3. B_i >= 0 => X <= K - S_i
 * 
 * We check if the intersection of all [max(-S_i), min(K - S_i)] is non-empty.
 */

void solve() {
    int N;
    long long K;
    cin >> N >> K;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    long long current_S = 0;
    long long L = 0; // max of -S_i
    long long R = K; // min of K - S_i
    
    // Check i = 0 case (S_0 = 0)
    // L = max(0, -0) = 0
    // R = min(K, K - 0) = K
    
    for (int i = 0; i < N; ++i) {
        current_S += A[i];
        L = max(L, -current_S);
        R = min(R, K - current_S);
    }
    
    if (L <= R) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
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