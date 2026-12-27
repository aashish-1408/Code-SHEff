# [Scalene Triangle (SCALENE)](https://www.codechef.com/problems/SCALENE)

- **Difficulty Rating**: 430
- **Solved in**: 1 attempt(s)

## Problem Summary
Given the lengths of the three sides of a triangle ($A, B,$ and $C$), determine whether the triangle is **scalene**. A triangle is defined as scalene if all three of its sides have different lengths.

## Intuition & Mathematical Observation
A triangle is scalene if and only if $A \neq B$, $B \neq C$, and $A \neq C$. 

While the problem constraints state $1 \le A \le B \le C \le 10$, we can simply check the condition $A \neq B$ AND $B \neq C$ AND $A \neq C$. Because the sides are sorted ($A \le B \le C$), if $A \neq B$ and $B \neq C$ are true, then $A \neq C$ is automatically satisfied. However, checking all three conditions explicitly is a robust way to ensure the definition of a scalene triangle is met regardless of input order.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the side lengths.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A triangle is scalene if all three sides are distinct.
 * Given sides A, B, and C, the condition for being scalene is:
 * A != B AND B != C AND A != C.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;
        
        // A triangle is scalene if all sides are distinct.
        // We check if all three sides are different from one another.
        if (a != b && b != c && a != c) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```