#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given a string S and need to count the number of unique 2-letter substrings.
 * Since the string consists of uppercase Latin letters, the total number of possible 
 * 2-letter codes is 26 * 26 = 676.
 * 
 * Approach:
 * Iterate through the string from index 0 to |S|-2.
 * Extract each substring of length 2.
 * Store these substrings in a set to automatically handle duplicates.
 * The size of the set will be the answer.
 * 
 * Complexity:
 * Time: O(T * |S|), where |S| is up to 10^4. This is well within the 2s limit.
 * Space: O(1) effectively, as the set can contain at most 676 elements.
 */

void solve() {
    string s;
    cin >> s;
    
    if (s.length() < 2) {
        cout << 0 << "\n";
        return;
    }
    
    set<string> distinct_codes;
    for (size_t i = 0; i < s.length() - 1; ++i) {
        string code = s.substr(i, 2);
        distinct_codes.insert(code);
    }
    
    cout << distinct_codes.size() << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    
    return 0;
}