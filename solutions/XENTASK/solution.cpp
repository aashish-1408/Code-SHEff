#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * There are two scenarios:
 * 1. Xenny takes tasks at even indices (0, 2, 4...), Yana takes odd (1, 3, 5...).
 * 2. Yana takes tasks at even indices (0, 2, 4...), Xenny takes odd (1, 3, 5...).
 * 
 * We calculate the sum for both scenarios and return the minimum.
 * Complexity: O(N) time, O(N) space.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<long long> X(N), Y(N);
    for (int i = 0; i < N; ++i) cin >> X[i];
    for (int i = 0; i < N; ++i) cin >> Y[i];

    long long time1 = 0; // Xenny starts (even indices)
    long long time2 = 0; // Yana starts (even indices)

    for (int i = 0; i < N; ++i) {
        if (i % 2 == 0) {
            time1 += X[i];
            time2 += Y[i];
        } else {
            time1 += Y[i];
            time2 += X[i];
        }
    }

    cout << (time1 < time2 ? time1 : time2) << "\n";
}

int main() {
    // Optimize standard I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}