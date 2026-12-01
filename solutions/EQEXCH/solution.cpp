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
 * Initially: R_0 = X, B_0 = K - X.
 * For each transaction A_i:
 * If A_i > 0:
 *   R_i = R_{i-1} + A_i
 *   B_i = B_{i-1} - A_i
 * If A_i < 0:
 *   R_i = R_{i-1} + A_i
 *   B_i = B_{i-1} - A_i
 * 
 * Notice that R_i = X + (sum of A_j for j=1 to i).
 * Let S_i = sum of A_j for j=1 to i, with S_0 = 0.
 * Then R_i = X + S_i.
 * Since R_i + B_i = K (total stones remain constant),
 * B_i = K - (X + S_i) = (K - X) - S_i.
 * 
 * Conditions:
 * 1. 0 <= X <= K
 * 2. R_i >= 0 => X + S_i >= 0 => X >= -S_i
 * 3. B_i >= 0 => (K - X) - S_i >= 0 => X <= K - S_i
 * 
 * Combining these:
 * For all i in {0, ..., N}:
 * X >= max(0, -S_i)
 * X <= min(K, K - S_i)
 * 
 * We need to check if there exists an integer X such that:
 * max_{i=0..N} (-S_i) <= X <= min_{i=0..N} (K - S_i)
 * 
 * Let L = max_{i=0..N} (-S_i)
 * Let R = min_{i=0..N} (K - S_i)
 * If L <= R, then a valid X exists.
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