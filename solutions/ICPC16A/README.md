# [Help Lost Robot! (ICPC16A)](https://www.codechef.com/problems/ICPC16A)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
The robot starts at coordinates $(x_1, y_1)$ and needs to reach $(x_2, y_2)$. The robot can only move in one of the four cardinal directions (up, down, left, or right) at a time. We need to determine if the destination can be reached by moving in exactly one of these directions. If it can, output the direction; otherwise, output "sad".

## Intuition & Mathematical Observation
The problem asks us to check if the destination lies on the same horizontal or vertical line as the starting point:

1.  **Vertical Movement**: If $x_1 = x_2$, the robot is on the same vertical line.
    *   If $y_2 > y_1$, the robot must move **up**.
    *   If $y_2 < y_1$, the robot must move **down**.
2.  **Horizontal Movement**: If $y_1 = y_2$, the robot is on the same horizontal line.
    *   If $x_2 > x_1$, the robot must move **right**.
    *   If $x_2 < x_1$, the robot must move **left**.
3.  **Otherwise**: If neither the $x$-coordinates nor the $y$-coordinates match, the robot cannot reach the destination by moving in a single cardinal direction, so we output **sad**.

Since the problem guarantees that the initial position is not the home position, we do not need to worry about the case where $(x_1, y_1) = (x_2, y_2)$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the coordinates and do not use any auxiliary data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The robot is at (x1, y1) and wants to reach (x2, y2).
 * - "right": x2 > x1 and y2 == y1
 * - "left": x2 < x1 and y2 == y1
 * - "up": x2 == x1 and y2 > y1
 * - "down": x2 == x1 and y2 < y1
 * - Otherwise: "sad"
 * 
 * Constraints: 0 <= x, y <= 100. T <= 5000.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        if (x1 == x2) {
            if (y2 > y1) {
                cout << "up" << "\n";
            } else if (y2 < y1) {
                cout << "down" << "\n";
            } else {
                // This case is excluded by problem statement: 
                // "It's guaranteed that the initial position of robot is not his home."
                cout << "sad" << "\n";
            }
        } else if (y1 == y2) {
            if (x2 > x1) {
                cout << "right" << "\n";
            } else if (x2 < x1) {
                cout << "left" << "\n";
            } else {
                cout << "sad" << "\n";
            }
        } else {
            // If neither x nor y coordinates match, the robot cannot reach home 
            // by moving in a single cardinal direction.
            cout << "sad" << "\n";
        }
    }

    return 0;
}
```