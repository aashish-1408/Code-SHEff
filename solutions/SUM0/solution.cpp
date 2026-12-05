#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need an array of size N such that sum is 0 and |A_i| \in {1, 2, 3}.
 * 
 * Case N=1: Sum cannot be 0 with non-zero elements. Output -1.
 * Case N=2: We can use {x, -x} where x \in {1, 2, 3}.
 * Case N=3: We can use {1, 2, -3}.
 * Case N > 3:
 * If N is even, we can use N/2 pairs of {1, -1}.
 * If N is odd, we can use (N-3)/2 pairs of {1, -1} and the triplet {1, 2, -3}.
 * 
 * This covers all N >= 2.
 */

void solve() {
    int N;
    cin >> N;

    if (N == 1) {
        cout << -1 << "\n";
        return;
    }

    if (N % 2 == 0) {
        // Even N: use N/2 pairs of (1, -1)
        for (int i = 0; i < N / 2; ++i) {
            cout << 1 << " " << -1 << (i == N / 2 - 1 ? "" : " ");
        }
        cout << "\n";
    } else {
        // Odd N (N >= 3): use (N-3)/2 pairs of (1, -1) and one triplet (1, 2, -3)
        for (int i = 0; i < (N - 3) / 2; ++i) {
            cout << 1 << " " << -1 << " ";
        }
        cout << "1 2 -3\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}