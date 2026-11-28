#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Vowels are: 'a', 'e', 'i', 'o', 'u'.
 * For each character in the string:
 * 1. If it's a vowel, there is only 1 choice (the vowel itself).
 * 2. If it's a consonant, we find the distance to all vowels and pick the minimum distance.
 *    If there are multiple vowels at the same minimum distance, we have multiple choices.
 * 
 * The total number of distinct strings is the product of the number of choices for each character.
 * We perform this calculation modulo 10^9 + 7.
 */

bool is_vowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    long long ans = 1;
    long long MOD = 1e9 + 7;
    vector<char> vowels = {'a', 'e', 'i', 'o', 'u'};

    for (char c : S) {
        if (is_vowel(c)) {
            continue;
        } else {
            int min_dist = 30;
            int choices = 0;
            
            for (char v : vowels) {
                int dist = abs(c - v);
                if (dist < min_dist) {
                    min_dist = dist;
                    choices = 1;
                } else if (dist == min_dist) {
                    choices++;
                }
            }
            ans = (ans * choices) % MOD;
        }
    }
    cout << ans << "\n";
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