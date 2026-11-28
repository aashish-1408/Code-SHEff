#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given a mapping string M where M[0] is the English equivalent of 'a',
 * M[1] is the English equivalent of 'b', ..., M[25] is the English equivalent of 'z'.
 * 
 * Translation rules:
 * 1. Lowercase letters 'a'-'z' map to M[char - 'a'].
 * 2. Uppercase letters 'A'-'Z' map to the uppercase version of M[char - 'A'].
 * 3. Underscore '_' maps to space ' '.
 * 4. Punctuation ('.', ',', '!', '?') remains unchanged.
 * 
 * Complexity:
 * Time: O(T * L), where T is the number of sentences and L is the max length of a sentence.
 * Given T <= 100 and L <= 100, total operations ~ 10^4, which is well within 1s.
 * Space: O(1) auxiliary space (excluding input/output storage).
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    string M;
    if (!(cin >> T >> M)) return 0;

    // Precompute mapping for quick lookup
    // map_lower[i] stores the English char for Bytelandian char ('a' + i)
    char map_lower[26];
    char map_upper[26];
    for (int i = 0; i < 26; ++i) {
        map_lower[i] = M[i];
        map_upper[i] = toupper(M[i]);
    }

    string s;
    // Consume the newline character left after reading M
    getline(cin, s); 

    while (T--) {
        getline(cin, s);
        string result = "";
        for (char c : s) {
            if (c >= 'a' && c <= 'z') {
                result += map_lower[c - 'a'];
            } else if (c >= 'A' && c <= 'Z') {
                result += map_upper[c - 'A'];
            } else if (c == '_') {
                result += ' ';
            } else {
                // Punctuation or other symbols remain unchanged
                result += c;
            }
        }
        cout << result << "\n";
    }

    return 0;
}