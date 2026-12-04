#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Sorting a suffix of length B_i means the elements in A[N-B_i ... N-1] 
 * become sorted. If we perform multiple operations, the final state is 
 * determined by the largest suffix length B_max = max(B_1, ..., B_M).
 * 
 * Any operation with length B_i < B_max will only sort a sub-segment 
 * within the already sorted suffix of length B_max. Since the suffix 
 * is already sorted, sorting a smaller suffix within it does not change 
 * the relative order of elements.
 * 
 * Thus, the result is simply the array where the suffix of length 
 * max(B_1, ..., B_M) is sorted.
 */

void solve() {
    int N, M;
    if (!(cin >> N >> M)) return;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int max_B = 0;
    for (int i = 0; i < M; ++i) {
        int b;
        cin >> b;
        if (b > max_B) {
            max_B = b;
        }
    }

    // The suffix of length max_B is the range [N - max_B, N - 1]
    // Sort this specific suffix.
    sort(A.begin() + (N - max_B), A.end());

    for (int i = 0; i < N; ++i) {
        cout << A[i] << (i == N - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}