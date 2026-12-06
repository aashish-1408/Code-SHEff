# [Find Your Gift (GIFTSRC)](https://www.codechef.com/problems/GIFTSRC)

- **Difficulty Rating**: 1157
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef starts at the origin $(0, 0)$ on a 2D Cartesian plane. He receives a sequence of moves represented by a string consisting of 'L' (Left), 'R' (Right), 'U' (Up), and 'D' (Down). The constraint is that Chef only executes a move if it is performed on a **different axis** than the immediately preceding move. If a move is on the same axis as the previous one, it is ignored. We need to determine the final coordinates $(x, y)$ after processing all instructions.

## Intuition & Mathematical Observation
The key to solving this problem is to categorize the moves into two axes:
1. **Horizontal Axis**: Includes 'L' and 'R'.
2. **Vertical Axis**: Includes 'U' and 'D'.

We maintain a variable `last_axis` to track which axis was used for the most recent successful move. 
- If the current move is 'L' or 'R' and the `last_axis` was not horizontal (1), we update the $x$ coordinate and set `last_axis` to 1.
- If the current move is 'U' or 'D' and the `last_axis` was not vertical (2), we update the $y$ coordinate and set `last_axis` to 2.

By checking the axis of the current move against the `last_axis` before applying the change, we naturally satisfy the problem's constraint of ignoring consecutive moves on the same axis.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the length of the instruction string. We iterate through the string exactly once, performing constant-time operations for each character.
- **Space Complexity**: $O(N)$ to store the input string, or $O(1)$ if we process the input character by character.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef starts at (0, 0).
 * Instructions: L, R (Horizontal axis), U, D (Vertical axis).
 * Rule: Ignore consecutive moves on the same axis.
 */

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    long long x = 0, y = 0;
    // last_axis: 0 = none, 1 = horizontal (L/R), 2 = vertical (U/D)
    int last_axis = 0;

    for (int i = 0; i < n; ++i) {
        char move = s[i];
        
        if (move == 'L' || move == 'R') {
            // Check if the previous move was NOT horizontal
            if (last_axis != 1) {
                if (move == 'L') x -= 1;
                else x += 1;
                last_axis = 1;
            }
        } else { // move == 'U' || move == 'D'
            // Check if the previous move was NOT vertical
            if (last_axis != 2) {
                if (move == 'U') y += 1;
                else y -= 1;
                last_axis = 2;
            }
        }
    }

    cout << x << " " << y << "\n";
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