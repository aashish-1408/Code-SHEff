#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given three integers B1, B2, B3 where 0 represents empty and 1 represents full.
 * The condition to fill the bottles is if at least two bottles are empty.
 * A bottle is empty if Bi == 0.
 * So, we need to count how many zeros are in the input.
 * If count(0) >= 2, output "Water filling time".
 * Otherwise, output "Not now".
 */

void solve() {
    int b1, b2, b3;
    cin >> b1 >> b2 >> b3;
    
    // Count the number of empty bottles (where value is 0)
    int empty_count = 0;
    if (b1 == 0) empty_count++;
    if (b2 == 0) empty_count++;
    if (b3 == 0) empty_count++;
    
    // Check the condition: at least two bottles are empty
    if (empty_count >= 2) {
        cout << "Water filling time" << "\n";
    } else {
        cout << "Not now" << "\n";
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