#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to fill an N x N grid with positive integers such that the XOR sum of 
 * every row, every column, and both main diagonals is the same.
 * 
 * A simple construction is to fill the entire grid with the same constant value, 
 * say '1'. 
 * 
 * Let's check:
 * If every cell is 1:
 * - Row XOR: 1 ^ 1 ^ ... ^ 1 (N times).
 *   If N is odd, XOR sum is 1.
 *   If N is even, XOR sum is 0.
 * - Column XOR: Same as row XOR.
 * - Diagonal XOR: Same as row XOR.
 * 
 * Since the problem asks for the XOR sum to be the same for all rows, columns, 
 * and diagonals, filling the grid with 1s works for any N.
 * 
 * Example N=3:
 * 1 1 1 -> XOR = 1
 * 1 1 1 -> XOR = 1
 * 1 1 1 -> XOR = 1
 * Diagonals: 1^1^1 = 1. All match.
 * 
 * Example N=2:
 * 1 1 -> XOR = 0
 * 1 1 -> XOR = 0
 * Diagonals: 1^1 = 0. All match.
 * 
 * This construction is valid for all N >= 1.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cout << 1 << (j == n - 1 ? "" : " ");
            }
            cout << "\n";
        }
    }
    return 0;
}