#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The operation allows us to pick two indices i and j where S[i] == 1 and S[j] == 1
 * and flip both to 0.
 * 
 * This means:
 * 1. We can only change 1s to 0s. We can never change a 0 to a 1.
 *    Therefore, if there is any index i where S[i] == 0 but T[i] == 1, 
 *    it is impossible to transform S to T.
 * 2. Each operation reduces the total count of 1s in the string by exactly 2.
 *    Therefore, the number of 1s in S must be greater than or equal to the number of 1s in T,
 *    and the difference (countS - countT) must be an even number.
 */

void solve() {
    int N;
    cin >> N;
    string S, T;
    cin >> S >> T;

    int countS = 0;
    int countT = 0;

    for (int i = 0; i < N; ++i) {
        // Condition 1: Cannot turn 0 into 1
        if (S[i] == '0' && T[i] == '1') {
            cout << "No" << "\n";
            return;
        }
        if (S[i] == '1') countS++;
        if (T[i] == '1') countT++;
    }

    // Condition 2: Must have enough 1s and the difference must be even
    if (countS >= countT && (countS - countT) % 2 == 0) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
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