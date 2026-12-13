#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1. Nesting Depth: Keep track of current depth. Update max depth and its first position.
 * 2. Max Length: A pair of matched brackets starts at an opening bracket and ends at its 
 *    corresponding closing bracket. We need to track the start position of the current 
 *    nesting level.
 * 
 * Strategy:
 * - Use a stack or a simple counter to track depth.
 * - To find the length of the sequence between matching brackets:
 *   When we encounter an opening bracket (1), if it's the start of a new top-level 
 *   sequence (depth becomes 1), record its position.
 *   When we encounter a closing bracket (2), if the depth becomes 0, the sequence 
 *   that started at the recorded position has ended. Calculate length and update max.
 */

int main() {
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
    // We need an array to store the start position of the bracket at each depth level
    vector<int> start_pos(n + 1);
    
    int current_len_start = 0;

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
            // Closing bracket
            // The sequence at this depth started at start_pos[current_depth]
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