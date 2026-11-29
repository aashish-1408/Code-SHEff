# [Distinct 2 Subarray (DIS2SUB)](https://www.codechef.com/problems/DIS2SUB)

- **Difficulty Rating**: 870
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, the goal is to find the length of the shortest contiguous subarray that contains exactly 2 distinct elements. If no such subarray exists, output -1.

## Intuition & Mathematical Observation
Since the constraint on $N$ is small ($N \le 100$), we can use a brute-force approach to check all possible subarrays. 

1. **Subarray Generation**: We iterate through every possible starting index $i$ from $0$ to $N-1$.
2. **Distinct Counting**: For each starting index $i$, we expand the subarray by moving an ending index $j$ from $i$ to $N-1$. We maintain a `std::set` to keep track of the distinct elements encountered in the current window $[i, j]$.
3. **Optimization**: 
   - If the size of the set is exactly 2, we record the length of the current subarray ($j - i + 1$) and update our global minimum.
   - If the size of the set exceeds 2, we can immediately `break` the inner loop because adding more elements to the subarray will never reduce the number of distinct elements.
4. **Edge Case**: If after checking all subarrays we haven't found any with exactly 2 distinct elements, we output -1.

## Complexity Analysis
- **Time Complexity**: $O(N^2 \log K)$, where $N$ is the size of the array and $K$ is the number of distinct elements (at most $N$). The nested loops run in $O(N^2)$, and set insertion takes $O(\log K)$. Given $N=100$, this is well within the time limits.
- **Space Complexity**: $O(K)$, where $K$ is the number of distinct elements stored in the set, which is at most $O(N)$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find the shortest subarray with exactly 2 distinct elements.
 * Given N <= 100, an O(N^2) approach is perfectly acceptable.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int min_len = N + 1;
    bool found = false;

    for (int i = 0; i < N; ++i) {
        set<int> distinct_elements;
        for (int j = i; j < N; ++j) {
            distinct_elements.insert(A[j]);
            
            int current_distinct_count = distinct_elements.size();
            
            if (current_distinct_count == 2) {
                int current_len = j - i + 1;
                if (current_len < min_len) {
                    min_len = current_len;
                    found = true;
                }
            } else if (current_distinct_count > 2) {
                // Since adding more elements will only increase 
                // the distinct count, we can break early.
                break;
            }
        }
    }

    if (!found) {
        cout << -1 << "\n";
    } else {
        cout << min_len << "\n";
    }
}

int main() {
    // Fast I/O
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