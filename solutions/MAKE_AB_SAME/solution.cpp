#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The operation A[j] = A[i] | A[j] | A[k] allows us to change A[j] to 1 if 
 * either A[i] or A[k] is 1.
 * 
 * Key observations:
 * 1. If A[i] == 1 and B[i] == 0, it is impossible to change A[i] to 0 because 
 *    the operation only performs OR, which can only turn 0s into 1s, never 1s into 0s.
 * 2. If A[i] == 0 and B[i] == 1, we need at least one 1 in the original array A 
 *    to propagate the 1 to position i.
 * 3. The endpoints A[0] and A[N-1] cannot be changed because they can never be 
 *    the 'j' index in the operation (i < j < k). Thus, A[0] must equal B[0] 
 *    and A[N-1] must equal B[N-1].
 * 4. For any internal index j (1 <= j <= N-2), if B[j] == 1, we can set A[j] to 1 
 *    if there exists at least one 1 in the original array A. If there are no 1s 
 *    in A, we cannot change any 0 to 1.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N), B(N);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < N; ++i) cin >> B[i];

    // Condition 1: Endpoints cannot be changed
    if (A[0] != B[0] || A[N - 1] != B[N - 1]) {
        cout << "NO" << "\n";
        return;
    }

    bool has_one = false;
    for (int i = 0; i < N; ++i) {
        if (A[i] == 1) has_one = true;
    }

    for (int i = 0; i < N; ++i) {
        // Condition 2: Cannot turn 1 into 0
        if (A[i] == 1 && B[i] == 0) {
            cout << "NO" << "\n";
            return;
        }
        // Condition 3: If we need to turn 0 into 1, we must have at least one 1 available
        if (A[i] == 0 && B[i] == 1) {
            if (!has_one) {
                cout << "NO" << "\n";
                return;
            }
        }
    }

    cout << "YES" << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}