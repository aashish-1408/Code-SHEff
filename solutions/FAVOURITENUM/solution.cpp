#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Alice likes A if: (A % 2 == 0) AND (A % 7 == 0)
 * Bob likes A if: (A % 2 != 0) AND (A % 9 == 0)
 * Otherwise: Charlie takes it.
 * 
 * Constraints: 1 <= A <= 1000, 1 <= T <= 100.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

void solve() {
    long long A;
    cin >> A;

    // Alice's condition: even and multiple of 7
    bool aliceLikes = (A % 2 == 0) && (A % 7 == 0);
    
    // Bob's condition: odd and multiple of 9
    bool bobLikes = (A % 2 != 0) && (A % 9 == 0);

    if (aliceLikes) {
        cout << "Alice" << "\n";
    } else if (bobLikes) {
        cout << "Bob" << "\n";
    } else {
        cout << "Charlie" << "\n";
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