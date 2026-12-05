# [Cut the Board (CUTBOARD)](https://www.codechef.com/problems/CUTBOARD)

- **Difficulty Rating**: 1081
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an $N \times M$ grid, we want to cut all the internal edges of the grid. However, we must ensure that the board remains connected at all times. We need to find the maximum number of edges that can be cut such that the board does not fall apart into separate pieces.

## Intuition & Mathematical Observation
To solve this, we can model the grid as a graph where each cell is a node and adjacent cells are connected by edges. 
1. **Total Edges**: In an $N \times M$ grid, there are $N(M-1)$ vertical edges and $M(N-1)$ horizontal edges. The total number of edges is:
   $$E_{total} = N(M-1) + M(N-1) = 2NM - N - M$$
2. **Spanning Tree**: To keep the grid connected, the remaining uncut edges must form a spanning tree. A graph with $V$ nodes requires exactly $V-1$ edges to form a spanning tree. Here, $V = N \times M$.
   $$E_{tree} = NM - 1$$
3. **Maximum Cuts**: The number of edges we can cut is the difference between the total edges and the edges required to keep the graph connected:
   $$E_{cuts} = E_{total} - E_{tree}$$
   $$E_{cuts} = (2NM - N - M) - (NM - 1)$$
   $$E_{cuts} = NM - N - M + 1$$
   $$E_{cuts} = (N - 1)(M - 1)$$

By applying this formula, we can determine the maximum number of cuts for any given $N$ and $M$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution uses a simple arithmetic formula. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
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
```