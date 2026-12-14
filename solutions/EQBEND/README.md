# [Beginnings and Endings (EQBEND)](https://www.codechef.com/problems/EQBEND)

- **Difficulty Rating**: 1058
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, we want to make the first element ($A[0]$) and the last element ($A[N-1]$) equal to the same value $X$ using the minimum number of adjacent swaps. We must choose two distinct indices $i$ and $j$ such that $A[i] = A[j] = X$, move the element at index $i$ to the first position, and move the element at index $j$ to the last position.

## Intuition & Mathematical Observation
To move an element at index $i$ (0-indexed) to the first position (index 0), we need exactly $i$ adjacent swaps. To move an element at index $j$ to the last position (index $N-1$), we need exactly $(N - 1 - j)$ adjacent swaps.

Crucially, when we perform these swaps, the relative order of the other elements remains consistent enough that the cost to move the second element is independent of the first move. Specifically:
1. If we move $A[i]$ to index 0, it takes $i$ swaps.
2. If we then move $A[j]$ to index $N-1$, it takes $(N - 1 - j)$ swaps.
3. Since we need $i \neq j$ to satisfy the requirement of using two different instances (or the same value at different positions), the total cost is simply $i + (N - 1 - j)$.

We iterate through all possible pairs $(i, j)$ where $i \neq j$ and $A[i] == A[j]$, calculating the cost for each valid pair and keeping track of the minimum.

## Complexity Analysis
- **Time Complexity**: $O(N^2)$, where $N$ is the size of the array. Given the constraints typically associated with this difficulty level, $O(N^2)$ is efficient enough to pass within the time limits.
- **Space Complexity**: $O(N)$ to store the input array.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * To make A[0] = A[N-1] = X, we pick two indices i and j such that A[i] == A[j].
 * Moving A[i] to index 0 takes 'i' swaps.
 * Moving A[j] to index N-1 takes 'N - 1 - j' swaps.
 * The total cost is i + (N - 1 - j).
 * We iterate over all pairs (i, j) where i != j and A[i] == A[j] to find the minimum.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int min_swaps = -1;

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (i == j) continue;
            
            if (A[i] == A[j]) {
                // Calculate cost to move A[i] to 0 and A[j] to N-1
                int current_swaps = i + (N - 1 - j);
                
                if (min_swaps == -1 || current_swaps < min_swaps) {
                    min_swaps = current_swaps;
                }
            }
        }
    }

    cout << min_swaps << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
```