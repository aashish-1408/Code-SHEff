# [Trace of Matrix (TRACE)](https://www.codechef.com/problems/TRACE)

- **Difficulty Rating**: 1198
- **Solved in**: 2 attempt(s)

## Problem Summary
Given an $N \times N$ matrix, we need to find the maximum trace among all possible square submatrices. The trace of a square matrix is defined as the sum of the elements on its main diagonal. Since any square submatrix is defined by its top-left corner and its size, we are essentially looking for the maximum sum of any diagonal segment within the matrix.

## Intuition & Mathematical Observation
A square submatrix of size $L \times L$ starting at $(r, c)$ has a main diagonal consisting of elements $A[r][c], A[r+1][c+1], \dots, A[r+L-1][c+L-1]$. 

Instead of iterating through every possible submatrix (which would be $O(N^3)$), we can observe that every possible diagonal of any square submatrix is simply a **segment of a diagonal** of the original matrix. 

There are two types of diagonals in an $N \times N$ matrix:
1. Diagonals starting at the first column $(i, 0)$ for $i \in [0, N-1]$.
2. Diagonals starting at the first row $(0, j)$ for $j \in [1, N-1]$.

For each of these diagonals, we can calculate the sum of all possible contiguous segments. However, since all elements in the matrix are non-negative (as per problem constraints), the maximum sum for any diagonal is simply the sum of the **entire** diagonal starting from a specific point until it hits the boundary of the matrix.

## Complexity Analysis
- **Time Complexity**: $O(N^2)$. We iterate through each element of the matrix exactly once to calculate the sums of the diagonals. Given $N \le 100$, $N^2 = 10,000$, which easily passes within the time limit.
- **Space Complexity**: $O(N^2)$ to store the matrix. This can be optimized to $O(N)$ if we process the matrix differently, but $O(N^2)$ is well within the memory limits.

## Solution Code

```cpp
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
    
    // Check diagonals starting at the first column (i, 0)
    for (int i = 0; i < N; ++i) {
        int current_trace = 0;
        for (int k = 0; i + k < N; ++k) {
            current_trace += A[i + k][k];
        }
        max_trace = max(max_trace, current_trace);
    }
    
    // Check diagonals starting at the first row (0, j)
    // Note: (0,0) is already covered in the first loop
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
```