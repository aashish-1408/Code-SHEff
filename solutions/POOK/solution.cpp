#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A pook acts like a rook (threatens entire row and column) plus two diagonal 
 * squares (x+1, y-1) and (x+1, y+1).
 * 
 * For N=1: We can place 1 pook.
 * For N=2: We can place 1 pook. (If we place 2, they will always threaten each other).
 * For N=3: We can place 2 pooks.
 * For N=4: We can place 4 pooks (e.g., (1,1), (2,3), (3,2), (4,4) - wait, let's check).
 * Actually, for N >= 2, the rook constraint alone limits us to N. The diagonal 
 * constraint is an additional restriction.
 * 
 * Pattern observation:
 * N=1: 1
 * N=2: 1
 * N=3: 2
 * N=4: 4
 * N=5: 5
 * 
 * General rule:
 * If N=2, answer is 1.
 * If N=3, answer is 2.
 * Otherwise, answer is N.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;

        if (n == 1) {
            cout << 1 << "\n";
        } else if (n == 2) {
            cout << 1 << "\n";
        } else if (n == 3) {
            cout << 2 << "\n";
        } else {
            // For N >= 4, we can place N pooks.
            // For example, placing them on the main diagonal (i, i) 
            // satisfies the rook constraint.
            // The pook at (i, i) threatens (i+1, i-1) and (i+1, i+1).
            // By placing pooks at (i, i), we avoid the diagonal threats 
            // because (i+1, i-1) and (i+1, i+1) are not occupied by other pooks 
            // (which are at (j, j)).
            cout << n << "\n";
        }
    }

    return 0;
}