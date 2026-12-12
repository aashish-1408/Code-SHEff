#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * An array is balanced if it contains an even number of odd integers.
 * Let P[i] be the number of odd integers in the prefix A[0...i-1].
 * The number of odd integers in a subarray A[L...R] (0-indexed) is P[R+1] - P[L].
 * We want P[R+1] - P[L] to be even.
 * This is equivalent to saying P[R+1] and P[L] have the same parity.
 * 
 * Since N is small (up to 100), an O(N^2) approach is perfectly efficient.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int max_len = 0;

    // Iterate over all possible subarrays [i, j]
    for (int i = 0; i < N; ++i) {
        int odd_count = 0;
        for (int j = i; j < N; ++j) {
            if (A[j] % 2 != 0) {
                odd_count++;
            }
            
            // Check if the number of odd integers is even
            if (odd_count % 2 == 0) {
                int current_len = j - i + 1;
                if (current_len > max_len) {
                    max_len = current_len;
                }
            }
        }
    }

    cout << max_len << "\n";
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