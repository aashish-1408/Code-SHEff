#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given two arrays A and B of size N.
 * We need to count how many indices j (1 <= j <= N) satisfy |A[j] - B[j]| <= K.
 * If this count is greater than or equal to X, output "YES", otherwise "NO".
 * 
 * Constraints:
 * T <= 10
 * N <= 1000
 * A_i, B_i, K <= 1000
 * 
 * Complexity:
 * For each test case, we iterate through the arrays once, which is O(N).
 * Total time complexity: O(T * N), which is at most 10^4 operations.
 * This fits well within the 0.5 - 1s time limit.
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