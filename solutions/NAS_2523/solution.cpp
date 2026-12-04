#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need a permutation P of {1, ..., N} such that GCD(P_1, P_3, ...) > GCD(P_2, P_4, ...).
 * To make the permutation lexicographically largest, we want larger numbers at the 
 * beginning of the array.
 * 
 * If N is odd, the number of odd positions is (N+1)/2 and even positions is (N-1)/2.
 * If N is odd, any permutation will contain at least one odd number in the set of 
 * numbers at odd positions and at least one odd number in the set of numbers at 
 * even positions. The GCD of any set containing 1 is 1. Since the GCD of the 
 * even-indexed numbers will be at least 1, the GCD of the odd-indexed numbers 
 * must be > 1. However, if N is odd, it is impossible to satisfy the condition 
 * because 1 will always be present in the set, forcing the GCD to be 1.
 * 
 * If N is even, we can place all even numbers at odd indices and all odd numbers 
 * at even indices. The GCD of even numbers is at least 2, and the GCD of odd 
 * numbers is 1. Since 2 > 1, this satisfies the condition.
 * To get the lexicographically largest permutation, we should place the largest 
 * available numbers as early as possible.
 * 
 * For N=6:
 * Indices: 1 2 3 4 5 6
 * Values:  6 5 4 3 2 1
 * Odd indices: {6, 4, 2}, GCD = 2
 * Even indices: {5, 3, 1}, GCD = 1
 * 2 > 1, and this is the lexicographically largest permutation.
 */

void solve() {
    int N;
    cin >> N;

    if (N % 2 != 0) {
        cout << -1 << "\n";
    } else {
        // For even N, the lexicographically largest permutation is simply 
        // the sequence N, N-1, N-2, ..., 1.
        // Let's verify:
        // P = [N, N-1, N-2, ..., 1]
        // Odd indices: P_1=N, P_3=N-2, ..., P_{N-1}=2. GCD is 2.
        // Even indices: P_2=N-1, P_4=N-3, ..., P_N=1. GCD is 1.
        // 2 > 1 holds.
        for (int i = 0; i < N; ++i) {
            cout << N - i << (i == N - 1 ? "" : " ");
        }
        cout << "\n";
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