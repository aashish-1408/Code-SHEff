#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef earns X rupees.
 * Tax is applied if income > Y.
 * To avoid tax, the effective income (X - investment) must be <= Y.
 * Therefore, X - investment <= Y
 * X - Y <= investment
 * The minimum investment required is X - Y.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= Y < X <= 100
 * Since the values are small, standard 'int' is sufficient, 
 * but 'long long' is used for robustness as per instructions.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // The minimum amount to invest is the difference between 
        // the earned amount and the tax-free threshold.
        long long min_investment = x - y;
        
        cout << min_investment << "\n";
    }
    
    return 0;
}