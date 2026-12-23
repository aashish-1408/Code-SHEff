# [Chef Plays Ludo (LUDO)](https://www.codechef.com/problems/LUDO)

- **Difficulty Rating**: 260
- **Solved in**: 1 attempt(s)

## Problem Summary
In the game of Ludo, a player can only enter a token onto the board if they roll a 6 on a standard six-sided die. Given the result of a die roll $X$, determine if the player is allowed to enter a token.

## Intuition & Mathematical Observation
The problem provides a simple conditional rule:
- If the die roll $X$ is exactly **6**, the output should be `YES`.
- For any other value of $X$ (1 through 5), the output should be `NO`.

This can be solved using a basic `if-else` statement or a ternary operator to check the equality of the input $X$ with the integer 6.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant time operation for each test case.
- **Space Complexity**: $O(1)$, as we only use a single integer variable to store the input for each test case.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Chef Plays Ludo
 * Logic: A player can enter a token if the die roll X is exactly 6.
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if the rolled number is 6
        if (x == 6) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```