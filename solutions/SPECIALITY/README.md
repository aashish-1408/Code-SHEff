# [Speciality (SPECIALITY)](https://www.codechef.com/problems/SPECIALITY)

- **Difficulty Rating**: 434
- **Solved in**: 1 attempt(s)

## Problem Summary
Given three distinct integers $X$, $Y$, and $Z$ representing the number of problems set, tested, and written as editorials by a person, respectively, determine which category has the highest count. The output should be:
- "Setter" if $X$ is the maximum.
- "Tester" if $Y$ is the maximum.
- "Editorialist" if $Z$ is the maximum.

## Intuition & Mathematical Observation
The problem guarantees that $X$, $Y$, and $Z$ are distinct, which simplifies the logic significantly as we do not need to handle cases where two or more values are equal. 

We can determine the maximum by using simple conditional statements:
1. If $X > Y$ and $X > Z$, then $X$ is the largest.
2. If $Y > X$ and $Y > Z$, then $Y$ is the largest.
3. Otherwise, $Z$ must be the largest.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we perform a constant number of comparisons.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given three distinct integers X, Y, and Z representing the count of problems
 * set, tested, and written editorials for. We need to identify which category has
 * the maximum value.
 * 
 * Since X, Y, and Z are distinct, there will always be a unique maximum.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

void solve() {
    int x, y, z;
    if (!(cin >> x >> y >> z)) return;

    if (x > y && x > z) {
        cout << "Setter" << "\n";
    } else if (y > x && y > z) {
        cout << "Tester" << "\n";
    } else {
        cout << "Editorialist" << "\n";
    }
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
```