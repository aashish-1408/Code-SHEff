# [Roller Coaster (MINHEIGHT)](https://www.codechef.com/problems/MINHEIGHT)

- **Difficulty Rating**: 285
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if a child is tall enough to ride a roller coaster. We are given the child's height $X$ and the minimum height requirement $H$. If the child's height $X$ is greater than or equal to $H$, they are allowed to ride; otherwise, they are not.

## Intuition & Mathematical Observation
The condition for the child to ride the roller coaster is straightforward:
*   If $X \ge H$, the output should be `YES`.
*   If $X < H$, the output should be `NO`.

This is a simple comparison problem that can be solved using a standard `if-else` conditional statement. Since the problem involves multiple test cases, we process each pair of $(X, H)$ independently within a loop.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of extra space to store the variables $X$ and $H$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Roller Coaster (MINHEIGHT)
 * Logic: The son can go on the ride if his height X is greater than or equal to H.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, h;
        cin >> x >> h;
        
        // Check if the height is sufficient
        if (x >= h) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```