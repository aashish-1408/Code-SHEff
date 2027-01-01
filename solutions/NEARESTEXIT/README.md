# [Nearest Exit (NEARESTEXIT)](https://www.codechef.com/problems/NEARESTEXIT)

- **Difficulty Rating**: 585
- **Solved in**: 1 attempt(s)

## Problem Summary
A bus has 100 seats, numbered 1 to 100. There are two exits: one at seat 1 and one at seat 100. Given a passenger's seat number $X$, determine which exit is closer. If the distance to the exit at seat 1 is strictly less than the distance to the exit at seat 100, the passenger chooses "LEFT". Otherwise, they choose "RIGHT".

## Intuition & Mathematical Observation
The distance from seat $X$ to the left exit (seat 1) is $|X - 1|$, which simplifies to $X - 1$ since $X \ge 1$.
The distance from seat $X$ to the right exit (seat 100) is $|X - 100|$, which simplifies to $100 - X$ since $X \le 100$.

We compare these two values:
- If $(X - 1) < (100 - X)$, the passenger chooses **LEFT**.
- Otherwise, the passenger chooses **RIGHT**.

Solving the inequality $(X - 1) < (100 - X)$:
$2X < 101$
$X < 50.5$

Since $X$ is an integer, this means for $X \le 50$, the passenger goes LEFT, and for $X \ge 51$, the passenger goes RIGHT.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations and comparisons.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The bus has 100 seats.
 * Exit 1 is at seat 1.
 * Exit 2 is at seat 100.
 * Distance to Exit 1: |X - 1| = X - 1
 * Distance to Exit 2: |X - 100| = 100 - X
 * 
 * The passenger chooses the nearest exit.
 * If (X - 1) < (100 - X), they choose LEFT.
 * Otherwise, they choose RIGHT.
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
        
        // Distance to left exit is (x - 1)
        // Distance to right exit is (100 - x)
        // If distance to left is strictly less, go LEFT.
        // Otherwise, go RIGHT.
        if ((x - 1) < (100 - x)) {
            cout << "LEFT" << "\n";
        } else {
            cout << "RIGHT" << "\n";
        }
    }

    return 0;
}
```