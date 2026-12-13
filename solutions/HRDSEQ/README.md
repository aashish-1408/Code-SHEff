# [Hard Sequence (HRDSEQ)](https://www.codechef.com/problems/HRDSEQ)

- **Difficulty Rating**: 1278
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to generate a sequence based on specific rules:
1. The first element is `0`.
2. To determine the next element, look at the last element added to the sequence.
3. If that element has not appeared previously in the sequence, the next element is `0`.
4. If that element has appeared previously, the next element is the difference between the current index and the index of its last occurrence.
Given an integer $N$, we need to count how many times the $N$-th element appears in the first $N$ elements of this sequence.

## Intuition & Mathematical Observation
Since the constraint on $N$ is very small ($N \le 128$), we do not need an optimized mathematical formula or a complex data structure. We can simply simulate the sequence generation process:

1. **Precomputation**: Since the maximum value of $N$ is 128, we can precompute the entire sequence once. This avoids redundant calculations across multiple test cases.
2. **Simulation**: We maintain an array `seq` to store the sequence. For each new position $i$, we scan backwards from $i-2$ to find the most recent occurrence of `seq[i-1]`.
3. **Counting**: Once the sequence is generated, for any given query $N$, we identify the target value (the element at `seq[N-1]`) and iterate through the first $N$ elements to count its occurrences.

## Complexity Analysis
- **Time Complexity**: $O(MAX\_N^2)$ for precomputation and $O(T \times N)$ for answering queries. Given $MAX\_N = 128$, this is well within the time limits.
- **Space Complexity**: $O(MAX\_N)$ to store the sequence and the precomputed values.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The sequence is generated based on the distance between the last two occurrences of a number.
 * Given N <= 128, we can precompute the entire sequence up to 128 elements.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Precompute the sequence up to 128
    const int MAX_N = 128;
    vector<int> seq(MAX_N);
    seq[0] = 0;

    for (int i = 1; i < MAX_N; ++i) {
        int x = seq[i - 1];
        // Find the previous occurrence of x before index i-1
        int prev_idx = -1;
        for (int j = i - 2; j >= 0; --j) {
            if (seq[j] == x) {
                prev_idx = j;
                break;
            }
        }

        if (prev_idx == -1) {
            seq[i] = 0;
        } else {
            seq[i] = (i - 1) - prev_idx;
        }
    }

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        // The problem asks for the number of occurrences of the N-th element
        // in the first N elements of the sequence.
        // N-th element is at index n-1.
        int target = seq[n - 1];
        int count = 0;
        for (int i = 0; i < n; ++i) {
            if (seq[i] == target) {
                count++;
            }
        }
        cout << count << "\n";
    }

    return 0;
}
```