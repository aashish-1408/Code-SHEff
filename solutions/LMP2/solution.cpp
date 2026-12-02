#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * An "odd string" requires that for any two identical characters at indices i and j (i < j),
 * (j - i) must be odd.
 * 
 * Let's consider the positions in the string as 1, 2, 3, ..., N.
 * If we place all characters at odd positions (1, 3, 5, ...) and all characters at 
 * even positions (2, 4, 6, ...), then:
 * 1. Any two characters at odd positions have an even distance (e.g., 3-1=2).
 * 2. Any two characters at even positions have an even distance (e.g., 4-2=2).
 * 3. A character at an odd position and a character at an even position have an odd distance.
 * 
 * To satisfy the condition, no two identical characters can both be at odd positions,
 * and no two identical characters can both be at even positions.
 * 
 * This means for any character 'c', if its frequency is count(c):
 * - We can place at most one 'c' in the set of odd positions.
 * - We can place at most one 'c' in the set of even positions.
 * - Therefore, count(c) <= 2 for every character 'c'.
 * 
 * If count(c) > 2 for any character, it is impossible to satisfy the condition because
 * by Pigeonhole Principle, at least two instances of 'c' would have to occupy positions
 * of the same parity, resulting in an even distance.
 * 
 * If count(c) <= 2 for all characters, we can simply place one instance of each 
 * character in the odd positions and the remaining instances in the even positions.
 */

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;

    map<char, int> counts;
    for (char c : S) {
        counts[c]++;
    }

    bool possible = true;
    for (auto const& [key, val] : counts) {
        if (val > 2) {
            possible = false;
            break;
        }
    }

    if (possible) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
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