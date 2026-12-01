#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are allowed to swap S[i] and S[N-1-i] (0-indexed) any number of times.
 * This means for each pair of indices (i, N-1-i), we can either keep them as they are
 * or swap them. Effectively, for each i from 0 to (N-1)/2, we can choose the order
 * of the pair (S[i], S[N-1-i]) such that the smaller element comes first.
 * 
 * To check if the string can be sorted:
 * 1. For every i from 0 to (N-1)/2, ensure that the pair (S[i], S[N-1-i]) is 
 *    arranged such that the smaller character is at the earlier index.
 *    Specifically, set S[i] = min(S[i], S[N-1-i]) and S[N-1-i] = max(S[i], S[N-1-i]).
 * 2. After performing these local swaps, check if the resulting string is sorted.
 * 
 * Time Complexity: O(N) per test case.
 * Space Complexity: O(N) to store the string.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    // For each pair (i, N-1-i), we can swap them to ensure the smaller
    // character is at the left.
    for (int i = 0; i < (N + 1) / 2; ++i) {
        int j = N - 1 - i;
        if (S[i] > S[j]) {
            swap(S[i], S[j]);
        }
    }

    // Check if the modified string is sorted
    bool sorted = true;
    for (int i = 0; i < N - 1; ++i) {
        if (S[i] > S[i + 1]) {
            sorted = false;
            break;
        }
    }

    if (sorted) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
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