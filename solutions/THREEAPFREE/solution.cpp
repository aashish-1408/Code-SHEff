#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * We need to check if there exist i < j < k such that A[j] - A[i] == A[k] - A[j].
 * This is equivalent to A[k] = 2 * A[j] - A[i].
 * 
 * Constraints:
 * N <= 100. An O(N^2) or even O(N^3) approach is well within the time limit.
 * The previous approach failed because the lookup table was limited to 1,000,000,
 * but 2*A[j] - A[i] can exceed this limit.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    bool found = false;
    // Iterate over all pairs (i, j) and check if 2*A[j] - A[i] exists in the array
    // Since the array is sorted, we look for A[k] where k > j.
    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            long long target = 2LL * A[j] - A[i];
            
            // Check if target exists in the remaining part of the array (indices > j)
            // Since A is sorted, we can use binary_search
            auto it = lower_bound(A.begin() + j + 1, A.end(), (int)target);
            if (it != A.end() && *it == target) {
                found = true;
                break;
            }
        }
        if (found) break;
    }

    if (found) {
        cout << "No" << "\n";
    } else {
        cout << "Yes" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}