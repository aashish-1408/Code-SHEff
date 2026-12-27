#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: ATM Machine
 * Approach:
 * We maintain the current amount of money in the ATM (K).
 * For each person i from 1 to N, we check if the requested amount A[i] 
 * is less than or equal to the current K.
 * If yes, the person gets the money (output '1') and we subtract A[i] from K.
 * If no, the person gets nothing (output '0') and K remains unchanged.
 * 
 * Time Complexity: O(N) per test case.
 * Space Complexity: O(N) to store the input array or O(1) if processed on the fly.
 */

void solve() {
    int N;
    long long K;
    if (!(cin >> N >> K)) return;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    string result = "";
    for (int i = 0; i < N; ++i) {
        if (K >= A[i]) {
            result += '1';
            K -= A[i];
        } else {
            result += '0';
        }
    }
    cout << result << "\n";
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