#include <iostream>
#include <vector>

using namespace std;

/**
 * The construction A[i][j] = (i + j) % N works for all N.
 * For N=3:
 * 0 1 2
 * 1 2 0
 * 2 0 1
 * V_{0,0} = {1, 2, 1, 2} = {1, 2}. MEX = 0. Correct.
 * V_{0,1} = {0, 2, 2, 0} = {0, 2}. MEX = 1. Correct.
 */

void solve() {
    int N;
    cin >> N;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cout << (i + j) % N << (j == N - 1 ? "" : " ");
        }
        cout << "\n";
    }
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