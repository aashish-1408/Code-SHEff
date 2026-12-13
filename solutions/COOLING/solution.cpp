#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * We have N pies and N racks. We want to maximize the number of pies placed.
 * Greedy Strategy:
 * 1. Sort both pies and racks in non-decreasing order.
 * 2. For each pie, starting from the lightest, try to place it on the smallest 
 *    available rack that can support its weight.
 * 
 * Complexity: O(N log N) per test case, which is well within limits for N=30.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    vector<int> pies(n), racks(n);
    for (int i = 0; i < n; ++i) cin >> pies[i];
    for (int i = 0; i < n; ++i) cin >> racks[i];

    sort(pies.begin(), pies.end());
    sort(racks.begin(), racks.end());

    int pie_idx = 0;
    int rack_idx = 0;
    int count = 0;

    // Two-pointer approach:
    // If the current pie fits in the current rack, we use the rack.
    // If it doesn't, the current rack is too small for this pie (and any larger pie),
    // so we discard the rack and try the next larger one.
    while (pie_idx < n && rack_idx < n) {
        if (pies[pie_idx] <= racks[rack_idx]) {
            count++;
            pie_idx++;
            rack_idx++;
        } else {
            rack_idx++;
        }
    }

    cout << count << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}