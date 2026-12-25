#include <iostream>
#include <string>
#include <vector>

using namespace std;

/**
 * Problem: WORDLE
 * The task is to compare two strings S and T of length 5.
 * For each index i from 0 to 4:
 * If S[i] == T[i], the result character is 'G'.
 * Otherwise, the result character is 'B'.
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as the string length is fixed at 5.
 */

void solve() {
    string s, t;
    if (!(cin >> s >> t)) return;
    
    string m = "";
    for (int i = 0; i < 5; ++i) {
        if (s[i] == t[i]) {
            m += 'G';
        } else {
            m += 'B';
        }
    }
    cout << m << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    
    return 0;
}