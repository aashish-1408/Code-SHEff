#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The information is revealed after K weeks.
 * Since 1 week = 7 days, the total time in days is (K * 7).
 * Chef has already waited for X days.
 * The remaining days = (Total days) - (Days passed)
 * Remaining days = (K * 7) - X
 * 
 * Constraints:
 * 1 <= T <= 500
 * 1 <= K <= 10
 * 1 <= X < 7 * K
 * 
 * The result will always be positive and fit within a standard integer.
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int k, x;
        cin >> k >> x;
        
        // Calculate total days in K weeks
        int total_days = k * 7;
        
        // Calculate remaining days
        int remaining_days = total_days - x;
        
        // Output the result
        cout << remaining_days << "\n";
    }

    return 0;
}