#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has X minutes until the exam.
 * An episode is 24 minutes long.
 * We need to check if the episode finishes STRICTLY before the exam starts.
 * This means the time taken (24 minutes) must be strictly less than X.
 * Condition: X > 24
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // The episode is 24 minutes long.
        // To finish strictly before the exam starts, 
        // the available time X must be greater than 24.
        if (x > 24) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}