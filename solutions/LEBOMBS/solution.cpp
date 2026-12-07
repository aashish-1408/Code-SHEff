#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N buildings in a row. Some contain bombs (represented by '1').
 * A bomb at index i destroys building i, i-1, and i+1 (if they exist).
 * Since all bombs explode simultaneously, a building is destroyed if:
 * 1. It contains a bomb (S[i] == '1').
 * 2. The building to its left contains a bomb (i > 0 and S[i-1] == '1').
 * 3. The building to its right contains a bomb (i < N-1 and S[i+1] == '1').
 * 
 * We need to count the number of buildings that are NOT destroyed.
 * 
 * Complexity:
 * Time: O(N) per test case, where N is the number of buildings.
 * Space: O(N) to store the string.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (N == 0) {
        cout << 0 << "\n";
        return;
    }

    // Create a boolean array to track destroyed status
    vector<bool> destroyed(N, false);

    for (int i = 0; i < N; ++i) {
        if (S[i] == '1') {
            // The building itself is destroyed
            destroyed[i] = true;
            // The building to the left is destroyed
            if (i > 0) {
                destroyed[i - 1] = true;
            }
            // The building to the right is destroyed
            if (i < N - 1) {
                destroyed[i + 1] = true;
            }
        }
    }

    // Count buildings that are not destroyed
    int count = 0;
    for (int i = 0; i < N; ++i) {
        if (!destroyed[i]) {
            count++;
        }
    }

    cout << count << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}