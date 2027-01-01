#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N friends, each burger costs X.
 * Total cost = N * X.
 * Chef has K rupees.
 * Chef can afford the party if total cost <= K.
 * 
 * Constraints:
 * N, X <= 100
 * K <= 10000
 * N * X max value is 100 * 100 = 10000.
 * Since 10000 fits within a standard 32-bit integer, 
 * 'int' is sufficient, but 'long long' is used for safety.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n, x, k;
        cin >> n >> x >> k;
        
        // Calculate total cost
        long long total_cost = n * x;
        
        // Check if Chef has enough money
        if (total_cost <= k) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}