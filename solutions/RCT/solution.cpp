#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A rectangle with sides a and b has a perimeter P = 2 * (a + b).
 * We want P not to be divisible by 4.
 * P % 4 != 0  =>  2 * (a + b) % 4 != 0
 * This is equivalent to (a + b) % 2 != 0.
 * (a + b) is odd if and only if one of {a, b} is even and the other is odd.
 * 
 * We need to tile a W x L rectangle such that every tile has one odd side and one even side.
 * 
 * Case 1: If W is even and L is even:
 * We can tile the W x L rectangle using 1 x 2 tiles (or 2 x 1).
 * A 1 x 2 tile has sides 1 (odd) and 2 (even). Perimeter = 2*(1+2) = 6, not divisible by 4.
 * Since W and L are both even, we can perfectly tile the floor with 1 x 2 tiles.
 * Result: YES.
 * 
 * Case 2: If W is odd and L is even (or vice versa):
 * We can tile the W x L rectangle using 1 x L tiles.
 * A 1 x L tile has sides 1 (odd) and L (even). Perimeter = 2*(1+L).
 * Since L is even, (1+L) is odd, so 2*(1+L) is not divisible by 4.
 * Result: YES.
 * 
 * Case 3: If W is odd and L is odd:
 * The total area W * L is odd.
 * Each tile has sides (a_i, b_i) where one is odd and one is even.
 * The area of each tile is a_i * b_i, which must be even (since one side is even).
 * The sum of areas of tiles must equal the total area W * L.
 * If we sum an even number of even areas, we get an even total area.
 * But W * L is odd. Thus, it is impossible to tile an odd x odd rectangle.
 * Result: NO.
 */

void solve() {
    long long W, L;
    cin >> W >> L;
    
    // If both are odd, the area is odd, which cannot be covered by tiles of even area.
    if (W % 2 != 0 && L % 2 != 0) {
        cout << "NO" << "\n";
    } else {
        cout << "YES" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}