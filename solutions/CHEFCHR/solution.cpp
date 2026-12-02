#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A substring of length 4 can be reordered to form "chef" if and only if
 * it contains exactly one 'c', one 'h', one 'e', and one 'f'.
 * 
 * We can iterate through the string using a sliding window of size 4.
 * For each window, we check if the characters 'c', 'h', 'e', 'f' are present.
 * Since the window size is small (4), we can simply sort the substring
 * and compare it to "cefh" (the sorted version of "chef").
 * 
 * Time Complexity: O(N * log(4)) per test case, which simplifies to O(N).
 * Given the sum of |s| <= 2,000,000, this is well within the 1.5s time limit.
 */

void solve() {
    string s;
    cin >> s;
    
    if (s.length() < 4) {
        cout << "normal" << "\n";
        return;
    }
    
    int count = 0;
    string target = "cefh";
    
    // Iterate through all substrings of length 4
    for (size_t i = 0; i <= s.length() - 4; ++i) {
        string sub = s.substr(i, 4);
        sort(sub.begin(), sub.end());
        
        if (sub == target) {
            count++;
        }
    }
    
    if (count > 0) {
        cout << "lovely " << count << "\n";
    } else {
        cout << "normal" << "\n";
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