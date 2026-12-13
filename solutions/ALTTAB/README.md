# [Alt-Tab (ALTTAB)](https://www.codechef.com/problems/ALTTAB)

- **Difficulty Rating**: 1396
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given a sequence of $N$ program names representing the order in which they were opened. When a program is opened, it moves to the front of the "Alt-Tab" list. We need to determine the final order of the programs in the Alt-Tab menu and output the last two characters of each program name in that specific order.

## Intuition & Mathematical Observation
The key observation is that the Alt-Tab list behaves like a stack where the most recently opened program is at the top. If a program appears multiple times in the input sequence, only its **last** occurrence determines its final position in the Alt-Tab list.

1. **Reverse Processing**: By iterating through the input sequence from the last element to the first, we encounter the most recently opened programs first.
2. **Tracking Uniqueness**: We use an `unordered_set` to keep track of programs we have already encountered. 
3. **Filtering**: As we iterate backwards, if a program is not in the `seen` set, it is the most recent instance of that program. We add it to our set and record its last two characters. If it is already in the set, we ignore it because a more recent instance has already been processed.
4. **Result Construction**: Since we process from the end to the beginning, the order in which we find "new" programs is exactly the order from the most recent to the least recent, which is the required output format.

## Complexity Analysis
- **Time Complexity**: $O(N \times L)$, where $N$ is the number of programs and $L$ is the maximum length of a program name. We iterate through the list once, and set operations (insertion/lookup) take $O(L)$ on average.
- **Space Complexity**: $O(N \times L)$ to store the unique program names in the `unordered_set`.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given a sequence of program names. When a program is opened or reopened, 
 * it moves to the front of the list. We need to output the last two characters 
 * of each unique program in the order they appear in the final list (most 
 * recently opened first).
 * 
 * Approach:
 * 1. Process the input in reverse order (from N down to 1).
 * 2. Keep track of the programs already encountered using a hash set (std::unordered_set).
 * 3. If a program has not been seen yet, it means it is part of the final 
 *    alt-tab list. Since we are iterating backwards, the first time we see 
 *    a program, it is its most recent position.
 * 4. Store the last two characters of these unique programs.
 * 5. Print the collected characters in the order they were found.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<string> programs(N);
    for (int i = 0; i < N; ++i) {
        cin >> programs[i];
    }

    unordered_set<string> seen;
    string result = "";

    // Iterate backwards to find the most recent occurrences first
    for (int i = N - 1; i >= 0; --i) {
        if (seen.find(programs[i]) == seen.end()) {
            // This is the first time we see this program from the end,
            // meaning it's the most recent occurrence.
            seen.insert(programs[i]);
            
            // Extract the last two characters
            int len = programs[i].length();
            result += programs[i].substr(len - 2);
        }
    }

    cout << result << "\n";

    return 0;
}
```