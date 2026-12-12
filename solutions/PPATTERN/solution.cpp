#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * The pattern fills the N x N grid along diagonals where (row + col) is constant.
 * The sum s = row + col ranges from 0 to 2N-2.
 * For each sum s, we iterate through valid row indices i such that 0 <= i < N 
 * and 0 <= s - i < N.
 * 
 * Complexity: O(N^2) time and O(N^2) space.
 * Given N <= 100, N^2 = 10,000, which easily passes within the time limit.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<vector<int>> grid(N, vector<int>(N));
    int current_val = 1;
    
    // Iterate through each diagonal sum s from 0 to 2N-2
    for (int s = 0; s <= 2 * N - 2; ++s) {
        // For a fixed sum s, row i ranges from max(0, s - (N-1)) to min(N-1, s)
        int start_row = max(0, s - (N - 1));
        int end_row = min(N - 1, s);
        
        for (int i = start_row; i <= end_row; ++i) {
            int j = s - i;
            grid[i][j] = current_val++;
        }
    }
    
    // Print the resulting grid
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cout << grid[i][j] << (j == N - 1 ? "" : " ");
        }
        cout << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}