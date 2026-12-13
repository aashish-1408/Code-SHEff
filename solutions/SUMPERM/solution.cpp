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
 * Let's check:
 * For i=2k:
 * The prefix sum S_{2k} = (1+2) + (3+4) + ... + (2k-1+2k) = k(2k+1).
 * S_{2k} = 2k^2 + k.
 * S_{2k} % 2k = (2k^2 + k) % 2k = k.
 * Since k > 0, k is not divisible by 2k.
 * For i=2k-1:
 * S_{2k-1} = S_{2k-2} + P_{2k-1} = (k-1)(2k-1) + 2k.
 * S_{2k-1} = 2k^2 - 3k + 1 + 2k = 2k^2 - k + 1.
 * S_{2k-1} % (2k-1) = (2k^2 - k + 1) % (2k-1) = (k(2k-1) + 1) % (2k-1) = 1.
 * Since 1 is not divisible by (2k-1) for k > 1 (i.e., i > 1), this works.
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