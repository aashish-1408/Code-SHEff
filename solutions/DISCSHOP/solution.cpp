#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

/**
 * Problem Analysis:
 * N is up to 10^9, so it fits in a standard 32-bit integer, but using 
 * string manipulation is safer and easier to handle digit removal.
 * Since the number of digits is small (max 10), an O(D^2) approach per 
 * test case (where D is the number of digits) is perfectly efficient.
 */

void solve() {
    string s;
    cin >> s;
    
    long long min_val = -1;
    
    // Try removing each digit one by one
    for (int i = 0; i < s.length(); ++i) {
        string temp = s;
        temp.erase(i, 1);
        
        // Convert string to long long to handle leading zeros automatically
        // stoll handles "04" -> 4, "00" -> 0, etc.
        long long current_val = stoll(temp);
        
        if (min_val == -1 || current_val < min_val) {
            min_val = current_val;
        }
    }
    
    cout << min_val << endl;
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}