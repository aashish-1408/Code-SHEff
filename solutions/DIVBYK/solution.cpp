#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find if there exists a subset of array A whose product is divisible by K.
 * Let the prime factorization of K be K = p1^a1 * p2^a2 * ... * pm^am.
 * A product of a subset is divisible by K if and only if for every prime factor pi,
 * the sum of the exponents of pi in the prime factorization of the elements in the subset
 * is at least ai.
 * 
 * Since N is small (up to 100), we can use Dynamic Programming.
 * Let dp[i][current_gcd] be a boolean indicating if it's possible to get a product
 * whose GCD with K is 'current_gcd' using a subset of the first i elements.
 * 
 * The state space for 'current_gcd' is the set of all divisors of K.
 * Since K <= 10^9, the number of divisors can be large, but for N=100, we only care
 * about the GCD of the product with K.
 * 
 * Let dp[g] be true if there exists a subset with product P such that gcd(P, K) = g.
 * Initially, dp[1] = true (empty subset product is 1).
 * For each element x in A:
 *   new_g = gcd(g * x, K)
 *   update dp table.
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
    dp[1] = true;

    for (int i = 0; i < N; ++i) {
        long long val = A[i];
        unordered_map<long long, bool> next_dp = dp;
        for (auto const& [g, exists] : dp) {
            // Calculate gcd of (g * val) and K
            // Use __int128 to prevent overflow during g * val
            long long next_g = std::gcd((long long)(((__int128)g * (val % K)) % K), K);
            if (next_g == 0) next_g = K; // gcd(..., K) with K is K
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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}