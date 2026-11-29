#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * A square submatrix of size l x l starting at (r, c) has a trace equal to:
 * Sum_{i=0 to l-1} A[r+i][c+i]
 * 
 * We need to find the maximum sum of any such diagonal segment.
 * Since N <= 100, an O(N^2) approach is perfectly efficient.
 * We iterate through all possible starting points (i, j) and calculate 
 * the sum of the diagonal starting there.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    vector<vector<int>> A(N, vector<int>(N));
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cin >> A[i][j];
        }
    }
    
    int max_trace = 0;
    
    // A diagonal segment can start at any row i and column j.
    // If it starts at (i, j), it extends as long as row < N and col < N.
    // We check all possible starting points (i, 0) for i in [0, N-1]
    // and (0, j) for j in [1, N-1] to cover all diagonals.
    
    // Check diagonals starting at the first column
    for (int i = 0; i < N; ++i) {
        int current_trace = 0;
        for (int k = 0; i + k < N; ++k) {
            current_trace += A[i + k][k];
        }
        max_trace = max(max_trace, current_trace);
    }
    
    // Check diagonals starting at the first row (excluding (0,0) already covered)
    for (int j = 1; j < N; ++j) {
        int current_trace = 0;
        for (int k = 0; j + k < N; ++k) {
            current_trace += A[k][j + k];
        }
        max_trace = max(max_trace, current_trace);
    }
    
    cout << max_trace << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}