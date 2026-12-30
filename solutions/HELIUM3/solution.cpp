#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chefland needs A units of power for B years.
 * Total power required = A * B.
 * Moon has X grams of Helium-3, each gram provides Y units of power.
 * Total power available = X * Y.
 * 
 * Condition for funding: Total power available >= Total power required.
 * i.e., X * Y >= A * B.
 * 
 * Constraints:
 * A, B, X, Y <= 1000.
 * The product of any two will be at most 1,000,000.
 * This fits well within a standard 32-bit integer, but using long long 
 * is a safe practice in competitive programming to prevent overflow.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long a, b, x, y;
        cin >> a >> b >> x >> y;
        
        // Calculate total required and total available power
        long long required = a * b;
        long long available = x * y;
        
        // Check condition and output result
        if (available >= required) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }
    
    return 0;
}