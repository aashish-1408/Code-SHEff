#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to ensure no three consecutive characters are the same (S[i] == S[i+1] == S[i+2]).
 * This is a greedy problem. We iterate through the string and whenever we find a 
 * triplet S[i] == S[i+1] == S[i+2], we must change S[i+2] to something else.
 * 
 * By changing S[i+2], we break the current triplet. Since we want the minimum edits,
 * we change S[i+2] to a character that is different from S[i+1] and S[i+3] (if it exists).
 * Because there are 26 lowercase English letters, we can always pick a character 
 * that satisfies this.
 * 
 * Algorithm:
 * 1. Iterate from i = 0 to N - 3.
 * 2. If S[i] == S[i+1] == S[i+2]:
 *    - Increment edit count.
 *    - Change S[i+2] to a character that is not equal to S[i+1] and S[i+3].
 *    - A simple way to do this is to change S[i+2] to a character that won't 
 *      trigger a new triplet immediately.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (N < 3) {
        cout << 0 << "\n";
        return;
    }

    int edits = 0;
    for (int i = 0; i <= N - 3; ++i) {
        if (S[i] == S[i + 1] && S[i + 1] == S[i + 2]) {
            edits++;
            // Change S[i+2] to something that breaks the triplet.
            // We can pick a character different from S[i+1] and S[i+3].
            char original = S[i + 2];
            for (char c = 'a'; c <= 'z'; ++c) {
                if (c != S[i + 1] && (i + 3 >= N || c != S[i + 3])) {
                    S[i + 2] = c;
                    break;
                }
            }
        }
    }
    cout << edits << "\n";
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