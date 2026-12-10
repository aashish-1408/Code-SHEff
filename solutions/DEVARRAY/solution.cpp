#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The operation allows us to pick two elements a and b and replace them with any x 
 * such that min(a, b) <= x <= max(a, b).
 * 
 * By repeatedly applying this operation, we can eventually reach any integer t 
 * such that min(A) <= t <= max(A).
 * 
 * Proof sketch:
 * 1. If we have the minimum element 'min_val' and the maximum element 'max_val' 
 *    in the array, we can pick them and replace them with any value in the range 
 *    [min_val, max_val].
 * 2. Since we can perform this N-1 times, we can effectively "generate" any 
 *    value within the range [min(A), max(A)].
 * 3. If t < min(A) or t > max(A), it is impossible to reach t because the 
 *    operation min(a, b) <= x <= max(a, b) can never produce a value outside 
 *    the initial range of the array.
 * 
 * Complexity:
 * - Finding min and max: O(N)
 * - Answering each query: O(1)
 * - Total time complexity: O(N + Q)
 * - Space complexity: O(1) (excluding input storage if needed, but we only need min/max)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, Q;
    if (!(cin >> N >> Q)) return 0;

    long long min_val = 2e9; // Initialize with a value larger than any possible Ai
    long long max_val = -1;  // Initialize with a value smaller than any possible Ai

    for (int i = 0; i < N; ++i) {
        long long val;
        cin >> val;
        if (val < min_val) min_val = val;
        if (val > max_val) max_val = val;
    }

    for (int i = 0; i < Q; ++i) {
        long long t;
        cin >> t;
        if (t >= min_val && t <= max_val) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}