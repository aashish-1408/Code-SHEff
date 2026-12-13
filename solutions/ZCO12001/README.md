# [Matched Brackets (ZCO12001)](https://www.codechef.com/problems/ZCO12001)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
The goal is to analyze a sequence of bracket pairs (represented as `1` for opening and `2` for closing). We need to determine four key metrics:
1. **Maximum Nesting Depth**: The deepest level of nested brackets.
2. **First Position of Max Depth**: The 1-based index where this maximum depth is first achieved.
3. **Maximum Length of a Matched Sequence**: The length of the longest contiguous sequence of brackets that form a complete, balanced pair.
4. **First Position of Max Length**: The 1-based index where this longest sequence begins.

## Intuition & Mathematical Observation
- **Nesting Depth**: We can maintain a `current_depth` counter. Every time we encounter a `1`, we increment the depth; every time we encounter a `2`, we decrement it. By tracking the global maximum of this counter, we satisfy the first two requirements.
- **Matched Sequence Length**: A matched sequence is defined as the range between an opening bracket and its corresponding closing bracket. 
    - When we encounter an opening bracket at `current_depth`, we store its position in an array `start_pos[current_depth]`.
    - When we encounter a closing bracket, the sequence at that specific depth level is completed. The length is calculated as `(current_index - start_pos[current_depth] + 1)`.
    - By comparing this length against a running `max_len`, we can track the longest sequence and its starting position.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of brackets. We iterate through the input sequence exactly once, performing constant-time operations at each step.
- **Space Complexity**: $O(N)$ to store the `start_pos` array, which tracks the starting index of brackets at each possible nesting level.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. Nesting Depth: Keep track of current depth. Update max depth and its first position.
 * 2. Max Length: A pair of matched brackets starts at an opening bracket and ends at its 
 *    corresponding closing bracket. We need to track the start position of the current 
 *    nesting level.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    int max_depth = 0;
    int pos_max_depth = 0;
    int max_len = 0;
    int pos_max_len = 0;

    int current_depth = 0;
    
    // To track the start position of the current nesting level
    // We use an array to store the start position of the bracket at each depth level
    vector<int> start_pos(n + 1);

    for (int i = 1; i <= n; ++i) {
        int val;
        cin >> val;

        if (val == 1) {
            current_depth++;
            
            // Update max depth
            if (current_depth > max_depth) {
                max_depth = current_depth;
                pos_max_depth = i;
            }
            
            // Record start position for this depth level
            start_pos[current_depth] = i;
        } else {
            // Closing bracket: The sequence at this depth started at start_pos[current_depth]
            int length = i - start_pos[current_depth] + 1;
            
            if (length > max_len) {
                max_len = length;
                pos_max_len = start_pos[current_depth];
            }
            
            current_depth--;
        }
    }

    cout << max_depth << " " << pos_max_depth << " " << max_len << " " << pos_max_len << "\n";

    return 0;
}
```