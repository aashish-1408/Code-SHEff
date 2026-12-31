#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Chef and Donation
 * The problem asks for the difference between Chefina's income (Y) and Chef's income (X).
 * Given Y > X, the donation amount is simply Y - X.
 * Constraints are small (1 <= X < Y <= 10), so standard integer types are sufficient.
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The amount to donate is the difference between their incomes
        long long donation = y - x;
        
        cout << donation << "\n";
    }
    
    return 0;
}