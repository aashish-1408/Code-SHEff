#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: CV
 * Logic: Iterate through the string from index 0 to N-2.
 * Check if S[i] is a consonant and S[i+1] is a vowel.
 * A character is a vowel if it is 'a', 'e', 'i', 'o', or 'u'.
 */

bool isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    if (N < 2) {
        cout << 0 << "\n";
        return;
    }

    int count = 0;
    for (int i = 0; i < N - 1; ++i) {
        // Check if S[i] is a consonant and S[i+1] is a vowel
        if (!isVowel(S[i]) && isVowel(S[i + 1])) {
            count++;
        }
    }
    cout << count << "\n";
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