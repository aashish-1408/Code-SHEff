#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * For each element A[i], it is transformed into B[i] by adding either X or Y.
 * Let D[i] = B[i] - A[i].
 * The problem states that for every index i, D[i] must be equal to either X or Y.
 * If for any index i, D[i] is neither X nor Y, then it is impossible to 
 * achieve the transformation, so the answer is "no".
 * If all D[i] are either X or Y, the answer is "yes".
 * 
 * Time Complexity: O(N) per test case.
 * Space Complexity: O(N) to store the arrays.
 */

void solve() {
    int N;
    long long X, Y;
    cin >> N >> X >> Y;

    vector<long long> A(N), B(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    for (int i = 0; i < N; ++i) {
        cin >> B[i];
    }

    bool possible = true;
    for (int i = 0; i < N; ++i) {
        long long diff = B[i] - A[i];
        if (diff != X && diff != Y) {
            possible = false;
            break;
        }
    }

    if (possible) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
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