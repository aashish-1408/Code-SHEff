# [Maximum Deliciousness (KDELI)](https://www.codechef.com/problems/KDELI)

- **Difficulty Rating**: 1263
- **Solved in**: 1 attempt(s)

## Problem Summary
There are $N$ pastries with varying levels of deliciousness. A queue of $K$ people is formed. In each round, the person at the front of the queue picks the pastry with the highest deliciousness currently available. This process repeats until all pastries are taken. We need to calculate the total deliciousness of all pastries collected by the person standing at the $L$-th position in the queue.

## Intuition & Mathematical Observation
Since every person always acts greedily by picking the highest available deliciousness, the pastries will effectively be picked in non-increasing order of their deliciousness values.

1. **Sorting**: First, sort the deliciousness values in descending order ($A_1 \ge A_2 \ge \dots \ge A_N$).
2. **Pattern Identification**:
   - In the first round, the person at position 1 picks $A_1$, position 2 picks $A_2$, ..., position $K$ picks $A_K$.
   - In the second round, the person at position 1 picks $A_{K+1}$, position 2 picks $A_{K+2}$, ..., position $K$ picks $A_{2K}$.
   - Generally, the person at position $L$ (1-indexed) will pick the pastries at indices $L, L+K, L+2K, \dots$ in the sorted list.
3. **Implementation**: By sorting the array in descending order, the $L$-th person will collect the pastries located at indices $(L-1), (L-1+K), (L-1+2K), \dots$ (using 0-based indexing). We simply sum these values until the index exceeds $N-1$.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ due to the sorting step. The subsequent summation loop runs in $O(N/K)$ time, which is well within the limits.
- **Space Complexity**: $O(N)$ to store the deliciousness values of the $N$ pastries.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * There are N pastries and K people in a queue.
 * In each round, the person at the front of the queue picks the highest deliciousness pastry available.
 * Since everyone always picks the highest available, the pastries will be picked in descending order of deliciousness.
 * 
 * Let the sorted deliciousness values be A_1 >= A_2 >= ... >= A_N.
 * - In the first round, the 1st person picks A_1, 2nd picks A_2, ..., K-th picks A_K.
 * - In the second round, the 1st person picks A_{K+1}, 2nd picks A_{K+2}, ..., K-th picks A_{2K}.
 * - In general, the person at position L (1-indexed) will pick the pastries at indices:
 *   L, L+K, L+2K, L+3K, ...
 */

void solve() {
    int N, K, L;
    if (!(cin >> N >> K >> L)) return;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }
    
    // Sort in descending order to easily pick the highest deliciousness
    sort(A.begin(), A.end(), greater<long long>());
    
    long long total_deliciousness = 0;
    
    // The person at position L (1-indexed) picks the pastries at indices:
    // L-1, L-1+K, L-1+2K, ... (0-indexed)
    for (int i = L - 1; i < N; i += K) {
        total_deliciousness += A[i];
    }
    
    cout << total_deliciousness << "\n";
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