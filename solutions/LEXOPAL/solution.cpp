#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * To make a string a palindrome, for every index i, the character at s[i] must match s[n-1-i].
 * 1. If both s[i] and s[n-1-i] are '.', we should fill them with 'a' to ensure the 
 *    lexicographically smallest result.
 * 2. If one is '.' and the other is a character, we must fill the '.' with that character.
 * 3. If both are characters and they are different, it's impossible to form a palindrome.
 * 4. If both are the same character, we do nothing.
 * 
 * Time Complexity: O(N) per test case, where N is the length of the string.
 * Space Complexity: O(N) to store the string.
 */

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    bool possible = true;

    for (int i = 0; i < (n + 1) / 2; ++i) {
        int j = n - 1 - i;
        if (s[i] == '.' && s[j] == '.') {
            // Both are '.', fill with 'a' for lexicographical smallest
            s[i] = s[j] = 'a';
        } else if (s[i] == '.') {
            // Only s[i] is '.', fill with s[j]
            s[i] = s[j];
        } else if (s[j] == '.') {
            // Only s[j] is '.', fill with s[i]
            s[j] = s[i];
        } else {
            // Both are characters, check if they match
            if (s[i] != s[j]) {
                possible = false;
                break;
            }
        }
    }

    if (possible) {
        cout << s << "\n";
    } else {
        cout << -1 << "\n";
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