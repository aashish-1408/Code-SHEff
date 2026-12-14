#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A string is "cute" if:
 * 1. Length is odd.
 * 2. Odd positions (1st, 3rd, ...) are 'u' or 'o'.
 * 3. Even positions (2nd, 4th, ...) are 'w'.
 * 
 * Since N is small (up to 100), we can iterate through all possible 
 * substrings [i, j] and check if they satisfy the conditions.
 */

bool is_cute(const string& s, int L, int R) {
    int len = R - L + 1;
    if (len % 2 == 0) return false;
    
    for (int k = 0; k < len; ++k) {
        char c = s[L + k];
        int pos = k + 1; // 1-based index within the substring
        
        if (pos % 2 != 0) {
            // Odd position: must be 'u' or 'o'
            if (c != 'u' && c != 'o') return false;
        } else {
            // Even position: must be 'w'
            if (c != 'w') return false;
        }
    }
    return true;
}

void solve() {
    int N;
    cin >> N;
    string S;
    cin >> S;
    
    int max_len = 0;
    
    // Iterate over all possible substrings [i, j]
    for (int i = 0; i < N; ++i) {
        for (int j = i; j < N; ++j) {
            if (is_cute(S, i, j)) {
                int current_len = j - i + 1;
                if (current_len > max_len) {
                    max_len = current_len;
                }
            }
        }
    }
    
    cout << max_len << "\n";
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