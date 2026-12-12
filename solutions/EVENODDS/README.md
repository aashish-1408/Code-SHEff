# [Even the Odds (EVENODDS)](https://www.codechef.com/problems/EVENODDS)

- **Difficulty Rating**: 866
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, we need to find the length of the longest subarray that contains an **even number of odd integers**. A subarray is defined as a contiguous segment of the original array.

## Intuition & Mathematical Observation
A subarray $A[i \dots j]$ has an even number of odd integers if the count of odd numbers within that range is divisible by 2. 

Since the constraints on $N$ are small ($N \le 100$), we can use a brute-force approach:
1. Iterate through every possible starting index $i$ of a subarray.
2. For each $i$, iterate through every possible ending index $j$ (where $j \ge i$).
3. Maintain a running count of odd integers encountered as we expand the subarray from $i$ to $j$.
4. If the current `odd_count` is even, calculate the length of the subarray ($j - i + 1$) and update the `max_len` if this length is greater than the previously recorded maximum.

This approach ensures we check every possible contiguous subarray and correctly identify the longest one satisfying the condition.

## Complexity Analysis
- **Time Complexity**: $O(N^2)$, where $N$ is the number of elements in the array. We use nested loops to iterate through all possible subarrays, and for each subarray, we perform constant time operations. Given $N \le 100$, $N^2 = 10,000$, which easily fits within the time limit.
- **Space Complexity**: $O(N)$ to store the input array.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * An array is balanced if it contains an even number of odd integers.
 * Since N is small (up to 100), an O(N^2) approach is perfectly efficient.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int max_len = 0;

    // Iterate over all possible subarrays [i, j]
    for (int i = 0; i < N; ++i) {
        int odd_count = 0;
        for (int j = i; j < N; ++j) {
            // Check if the current element is odd
            if (A[j] % 2 != 0) {
                odd_count++;
            }
            
            // Check if the number of odd integers in the current subarray is even
            if (odd_count % 2 == 0) {
                int current_len = j - i + 1;
                if (current_len > max_len) {
                    max_len = current_len;
                }
            }
        }
    }

    cout << max_len << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```