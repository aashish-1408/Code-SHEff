#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Check Algorithm
 * The algorithm replaces each maximal substring of identical characters with "cK",
 * where c is the character and K is its length.
 * We need to check if the length of the compressed string is strictly less than
 * the length of the original string S.
 */

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    
    string compressed = "";
    int i = 0;
    while (i < n) {
        char current_char = s[i];
        int count = 0;
        int j = i;
        
        // Count consecutive occurrences of the same character
        while (j < n && s[j] == current_char) {
            count++;
            j++;
        }
        
        // Append character and its count to the compressed string
        compressed += current_char;
        compressed += to_string(count);
        
        // Move to the next character block
        i = j;
    }
    
    // Check if the compressed string is strictly shorter than the original
    if (compressed.length() < (size_t)n) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
    }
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