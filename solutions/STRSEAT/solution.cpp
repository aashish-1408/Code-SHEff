#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Total fans attending a match between team X and team Y:
 * Total = A_X + A_Y + sum_{i != X, Y} (A_i / 2)
 * 
 * Let S = sum_{i=1 to N} (A_i / 2).
 * Then sum_{i != X, Y} (A_i / 2) = S - (A_X / 2) - (A_Y / 2).
 * 
 * Substituting this into the Total formula:
 * Total = A_X + A_Y + S - (A_X / 2) - (A_Y / 2)
 * Total = S + (A_X / 2) + (A_Y / 2)
 * 
 * We need to find the number of pairs (X, Y) with X < Y such that:
 * S + (A_X / 2) + (A_Y / 2) > K
 * 
 * Constraints:
 * N <= 100, T <= 100.
 * An O(N^2) approach per test case is perfectly fine (100 * 100^2 = 1,000,000 operations).
 */

void solve() {
    int N;
    long long K;
    cin >> N >> K;
    vector<long long> A(N);
    long long S = 0;
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
        S += (A[i] / 2);
    }

    int count = 0;
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            long long total_fans = S + (A[i] / 2) + (A[j] / 2);
            if (total_fans > K) {
                count++;
            }
        }
    }
    cout << count << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}