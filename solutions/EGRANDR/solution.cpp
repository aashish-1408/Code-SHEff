#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * 1. No grade can be 2 (Fail).
 * 2. At least one grade must be 5 (Excellent).
 * 3. The average grade must be >= 4.0.
 *    Sum / N >= 4.0  => Sum >= 4 * N
 * 
 * Optimization:
 * Instead of storing all grades in a vector, we process them on the fly
 * to save memory allocation time and improve performance.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    bool has_fail = false;
    bool has_five = false;
    long long sum = 0;
    
    for (int i = 0; i < n; ++i) {
        int grade;
        cin >> grade;
        
        if (grade == 2) {
            has_fail = true;
        }
        if (grade == 5) {
            has_five = true;
        }
        sum += grade;
    }
    
    // Condition 1: No fail (grade 2)
    // Condition 2: At least one 5
    // Condition 3: Average >= 4.0 (sum >= 4 * n)
    if (!has_fail && has_five && (sum >= 4LL * n)) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}