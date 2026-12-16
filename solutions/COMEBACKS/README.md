# [Artist Comebacks (COMEBACKS)](https://www.codechef.com/problems/COMEBACKS)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given a sequence of $N$ songs, where each song is performed by an artist represented by an integer $A_i$. A "comeback" occurs at index $i$ (where $1 \le i < N$ in 0-indexed notation) if two conditions are met:
1. The current artist is different from the artist of the previous song ($A_i \neq A_{i-1}$).
2. The current artist has appeared at least once before in the sequence at some index $j < i$.

The goal is to count the total number of such comeback occurrences in the given sequence.

## Intuition & Mathematical Observation
To determine if a song at index $i$ constitutes a comeback, we need to track the history of artists encountered so far. 

1. **Tracking History**: Since the artist IDs are small (typically $\le 100$ based on problem constraints), we can use a boolean array `seen` of size 101. `seen[x]` will be `true` if artist `x` has appeared at any index $j < i$.
2. **Iterative Check**: We iterate through the array starting from the second element ($i=1$). For each element $A[i]$:
   - We check if $A[i] \neq A[i-1]$.
   - We check if `seen[A[i]]` is `true`.
   - If both are true, we increment our counter.
3. **Updating State**: After performing the check for index $i$, we update `seen[A[i]] = true` to ensure that future occurrences of this artist are correctly identified as "seen."

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of songs. We perform a single pass through the array, and each operation inside the loop (array access and comparison) is $O(1)$.
- **Space Complexity**: $O(K)$, where $K$ is the range of artist IDs (in this case, $K=101$). This is effectively $O(1)$ space as the auxiliary storage does not grow with $N$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to count indices i (1 <= i < N) such that:
 * 1. A[i] != A[i-1]
 * 2. There exists some j < i such that A[j] == A[i]
 * 
 * We maintain a boolean array to keep track of artists 
 * encountered so far as we iterate through the array.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // seen[x] will be true if artist x has been encountered before the current index
    // Since A_i <= 100, a simple boolean array is sufficient.
    vector<bool> seen(101, false);
    
    int comeback_count = 0;
    
    // Process the first song
    seen[A[0]] = true;
    
    // Process songs from index 1 to N-1 (0-indexed)
    for (int i = 1; i < N; ++i) {
        // Check if it's a comeback:
        // 1. A[i] != A[i-1]
        // 2. A[i] was seen before
        if (A[i] != A[i - 1] && seen[A[i]]) {
            comeback_count++;
        }
        
        // Mark current artist as seen
        seen[A[i]] = true;
    }
    
    cout << comeback_count << "\n";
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
```