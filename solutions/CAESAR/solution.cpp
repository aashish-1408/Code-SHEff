#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given S, T, and U.
 * T is the ROT-K cipher of S.
 * This means for any character S[i], T[i] = (S[i] - 'a' + K) % 26 + 'a'.
 * We need to find K.
 * From the equation: K = (T[i] - S[i] + 26) % 26.
 * Once K is found, the ROT-K cipher of U is:
 * Result[i] = (U[i] - 'a' + K) % 26 + 'a'.
 */

void solve() {
    int N;
    cin >> N;
    string S, T, U;
    cin >> S >> T >> U;

    // Calculate K using the first character of S and T
    // Since the shift is constant for the whole string, any index works.
    int K = (T[0] - S[0] + 26) % 26;

    string result = "";
    for (int i = 0; i < N; ++i) {
        char shifted = (U[i] - 'a' + K) % 26 + 'a';
        result += shifted;
    }

    cout << result << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int Q;
    if (!(cin >> Q)) return 0;
    while (Q--) {
        solve();
    }
    return 0;
}