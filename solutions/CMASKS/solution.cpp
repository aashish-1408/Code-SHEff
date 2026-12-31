#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Disposable masks: Cost X per day, lasts 1 day. Total cost for 100 days = 100 * X.
 * Cloth masks: Cost Y per 10 days, lasts 10 days. Total cost for 100 days = (100 / 10) * Y = 10 * Y.
 * 
 * Decision logic:
 * If (10 * Y) <= (100 * X), Chef chooses CLOTH (due to eco-friendly tie-break).
 * Otherwise, Chef chooses DISPOSABLE.
 * 
 * Constraints:
 * 1 <= T <= 5000
 * 1 <= X < Y <= 100
 * Calculations will not exceed integer limits (100 * 100 = 10000), so 'int' is sufficient.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        int cost_disposable = 100 * x;
        int cost_cloth = 10 * y;
        
        // If cost of cloth is less than or equal to disposable, choose CLOTH
        // The problem states: "In case there is a tie... choose the cloth masks"
        if (cost_cloth <= cost_disposable) {
            cout << "CLOTH" << "\n";
        } else {
            cout << "DISPOSABLE" << "\n";
        }
    }
    
    return 0;
}