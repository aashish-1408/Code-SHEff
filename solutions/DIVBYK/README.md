# [Divisible by K (DIVBYK)](https://www.codechef.com/problems/DIVBYK)

- **Difficulty Rating**: 1329
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers and an integer $K$, determine if there exists a non-empty subset of $A$ such that the product of its elements is divisible by $K$.

## Intuition & Mathematical Observation
A product of a subset is divisible by $K$ if and only if the greatest common divisor (GCD) of that product and $K$ is equal to $K$. 

Since we are only interested in the divisibility by $K$, we don't need to compute the actual product of the subset (which would overflow standard integer types). Instead, we can track the GCD of the running product with $K$. 

1. **State Representation**: Let `dp` be a set (or map) containing all possible values of $\gcd(\text{subset\_product}, K)$.
2. **Transitions**: For each element $x$ in the array $A$, we can either exclude it from our subset or include it. If we include it, the new GCD becomes $\gcd(\text{current\_gcd} \times x, K)$.
3. **Optimization**: Since $K$ can be up to $10^9$, the number of possible divisors is relatively small. Even for highly composite numbers, the number of divisors is manageable within the time limit for $N=100$. We use an `unordered_map` to store reachable GCDs to keep the state space efficient.
4. **Edge Case**: We use `__int128` during the multiplication `g * val` to prevent overflow before taking the modulo or GCD with $K$.

## Complexity Analysis
- **Time Complexity**: $O(N \times D)$, where $N$ is the number of elements and $D$ is the number of divisors of $K$. In the worst case, $D$ is small enough for $N=100$ to pass within the time limit.
- **Space Complexity**: $O(D)$, as we store the reachable GCDs in a map.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find if there exists a subset of array A whose product is divisible by K.
 * We track the reachable GCDs of subset products with K using Dynamic Programming.
 */

void solve() {
    int N;
    long long K;
    cin >> N >> K;
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // Map to store reachable GCDs with K
    // dp[g] = true if there exists a subset with product P such that gcd(P, K) == g
    unordered_map<long long, bool> dp;
    
    for (int i = 0; i < N; ++i) {
        long long val = A[i];
        unordered_map<long long, bool> next_dp = dp;
        
        // Option 1: Start a new subset with just this element
        long long start_g = std::gcd(val, K);
        next_dp[start_g] = true;
        
        // Option 2: Multiply this element with existing subset products
        for (auto const& [g, exists] : dp) {
            // Use __int128 to prevent overflow during g * val
            long long next_g = std::gcd((long long)(((__int128)g * (val % K)) % K), K);
            next_dp[next_g] = true;
        }
        dp = next_dp;
    }

    if (dp.count(K)) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
}

int main() {
    // Optimize I/O operations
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