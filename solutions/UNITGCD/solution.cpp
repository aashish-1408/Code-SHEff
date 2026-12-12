#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem: UNITGCD
 * Strategy:
 * - Day 1: {1, 2, 3} (for N >= 3)
 * - Subsequent days: {i, i+1} for i = 4, 6, 8...
 * - This ensures each group is pairwise coprime.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;

    if (N == 1) {
        cout << "1\n1 1\n";
        return;
    }
    if (N == 2) {
        cout << "1\n2 1 2\n";
        return;
    }

    // For N >= 3, the number of days is N/2
    cout << N / 2 << "\n";
    
    // Day 1: 1, 2, 3
    cout << "3 1 2 3\n";
    
    // Remaining pairs
    for (int i = 4; i <= N; i += 2) {
        if (i + 1 <= N) {
            cout << "2 " << i << " " << i + 1 << "\n";
        } else {
            cout << "1 " << i << "\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}