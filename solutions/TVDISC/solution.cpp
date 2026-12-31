#include <iostream>

using namespace std;

/**
 * Problem: TVDISC
 * The logic compares (A - C) and (B - D).
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

void solve() {
    int a, b, c, d;
    if (!(cin >> a >> b >> c >> d)) return;
    
    int price1 = a - c;
    int price2 = b - d;
    
    if (price1 < price2) {
        cout << "First" << "\n";
    } else if (price2 < price1) {
        cout << "Second" << "\n";
    } else {
        cout << "Any" << "\n";
    }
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