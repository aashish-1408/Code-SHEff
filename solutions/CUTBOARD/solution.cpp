#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have an N x M grid. There are N*(M-1) vertical edges and M*(N-1) horizontal edges.
 * Total edges = N*(M-1) + M*(N-1) = NM - N + NM - M = 2NM - N - M.
 * 
 * To keep the board connected, we must not create a cycle of cuts that separates the board.
 * This is equivalent to saying that the remaining uncut edges must form a spanning tree 
 * of the grid graph (where cells are nodes and adjacent cells are connected by edges).
 * 
 * A grid graph with N*M nodes has exactly (N*M - 1) edges in any spanning tree.
 * Therefore, the number of edges we can cut is:
 * Total Edges - Edges in Spanning Tree
 * = (2NM - N - M) - (NM - 1)
 * = NM - N - M + 1
 * = (N - 1) * (M - 1)
 * 
 * Let's verify with sample cases:
 * 1) 2x4: (2-1)*(4-1) = 1 * 3 = 3. Correct.
 * 2) 3x3: (3-1)*(3-1) = 2 * 2 = 4. Correct.
 * 3) 6x8: (6-1)*(8-1) = 5 * 7 = 35. Correct.
 * 4) 7x5: (7-1)*(5-1) = 6 * 4 = 24. Correct.
 * 
 * The formula is (N-1)*(M-1).
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, m;
        cin >> n >> m;
        
        // Calculate the result using the derived formula
        long long result = (n - 1) * (m - 1);
        
        cout << result << "\n";
    }
    
    return 0;
}