#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: The Block Game (PALL01)
 * Approach: Read the number as a string to easily reverse and compare,
 * or reverse the integer mathematically. Using string is efficient and 
 * handles the palindrome check cleanly.
 */

void solve() {
    string n;
    cin >> n;
    
    string reversed_n = n;
    reverse(reversed_n.begin(), reversed_n.end());
    
    if (n == reversed_n) {
        cout << "wins" << "\n";
    } else {
        cout << "loses" << "\n";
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