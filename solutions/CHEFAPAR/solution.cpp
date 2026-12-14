#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem Analysis:
 * - Maintenance fee: 1000 per month.
 * - Fine: 100 per month, starting from the first month that wasn't paid on time.
 * - If a month is 0, it's an unpaid maintenance fee (1000).
 * - Once a 0 is encountered, all subsequent months are effectively late, 
 *   incurring a 100 fine each.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int unpaid_count = 0;
    bool first_zero_found = false;
    int first_zero_index = -1;
    
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        if (val == 0) {
            unpaid_count++;
            if (!first_zero_found) {
                first_zero_index = i;
                first_zero_found = true;
            }
        }
    }

    if (!first_zero_found) {
        cout << 0 << "\n";
    } else {
        // Maintenance: 1000 for every month not paid
        long long maintenance_due = (long long)unpaid_count * 1000;
        // Fines: 100 for every month from the first missed payment to the end
        long long fines_due = (long long)(n - first_zero_index) * 100;
        cout << maintenance_due + fines_due << "\n";
    }
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}