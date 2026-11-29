# [Chef and Recipe (CHEFRECP)](https://www.codechef.com/problems/CHEFRECP)

- **Difficulty Rating**: 1398
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a recipe represented by an array of ingredients. A recipe is considered "valid" if it satisfies two conditions:
1. **Contiguity**: All occurrences of any specific ingredient must appear in a single contiguous block.
2. **Unique Frequencies**: No two distinct ingredients can have the same total frequency (count) in the recipe.

Given an array of $N$ integers, determine if the recipe is valid.

## Intuition & Mathematical Observation
To solve this efficiently, we process the array linearly while maintaining state:

1. **Contiguity Check**: As we iterate through the array, we group identical consecutive elements. If we encounter an ingredient that we have already finished processing (marked in a `seen` array), it implies the ingredient appeared in non-contiguous blocks, violating the first rule.
2. **Frequency Uniqueness**: We maintain a frequency map (or array) to store the counts of each ingredient. Since the problem constraints state ingredient values are up to 1000, we can use a fixed-size array `counts` where `counts[frequency]` stores the ingredient ID that achieved that frequency. If we calculate a frequency that has already been assigned to a different ingredient, the recipe is invalid.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of ingredients. We traverse the array exactly once.
- **Space Complexity**: $O(K)$, where $K$ is the maximum possible value of an ingredient (1000 in this problem). We use auxiliary arrays of size 1001 to track `seen` ingredients and frequency assignments.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. Contiguous Subsequence: Each ingredient type must appear as a single contiguous block.
 *    If we encounter an ingredient that we have already finished using, it's invalid.
 * 2. Unique Quantities: The count of each ingredient type must be unique.
 */

void solve() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // counts[f] stores the ingredient ID that has frequency f
    vector<int> counts(1001, 0);
    // seen[x] tracks if ingredient x has already been processed
    vector<bool> seen(1001, false);
    
    int i = 0;
    while (i < N) {
        int current_val = A[i];
        
        // If we have seen this ingredient before, it's not contiguous
        if (seen[current_val]) {
            cout << "NO" << "\n";
            return;
        }
        
        int count = 0;
        // Count the size of the current contiguous block
        while (i < N && A[i] == current_val) {
            count++;
            i++;
        }
        
        // Mark ingredient as seen
        seen[current_val] = true;
        
        // Check if this frequency has been used by another ingredient
        if (counts[count] > 0) {
            cout << "NO" << "\n";
            return;
        }
        
        // Record that 'count' is now taken by 'current_val'
        counts[count] = current_val;
    }
    
    cout << "YES" << "\n";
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