#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find A, B, C such that:
 * 1) A + B + C = N
 * 2) 3*A - 1*B + 0*C = X
 * 3) 0 <= A, B, C <= N
 * 
 * From (2), B = 3*A - X.
 * Substituting B into (1):
 * A + (3*A - X) + C = N
 * 4*A - X + C = N
 * C = N + X - 4*A
 * 
 * Constraints:
 * 0 <= A <= N
 * 0 <= B <= N  => 0 <= 3*A - X <= N  => X/3 <= A <= (N+X)/3
 * 0 <= C <= N  => 0 <= N + X - 4*A <= N
 * 
 * From 0 <= N + X - 4*A: 4*A <= N + X => A <= (N + X) / 4
 * From N + X - 4*A <= N: X <= 4*A => A >= X / 4
 * 
 * Combining these, we need an integer A such that:
 * A = ceil(X / 3.0)
 * And check if this A satisfies:
 * 1) 0 <= A <= N
 * 2) 0 <= 3*A - X <= N
 * 3) 0 <= N + X - 4*A <= N
 */

void solve() {
    long long N, X;
    cin >> N >> X;

    // A is the number of correct answers.
    // To minimize A, we need to satisfy 3*A - B = X.
    // Since B = 3*A - X, and B >= 0, A must be at least ceil(X/3).
    long long A = (X + 2) / 3;
    long long B = 3 * A - X;
    long long C = N - A - B;

    if (A >= 0 && A <= N && B >= 0 && B <= N && C >= 0 && C <= N && (3 * A - B == X)) {
        cout << "YES" << "\n";
        cout << A << " " << B << " " << C << "\n";
    } else {
        cout << "NO" << "\n";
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