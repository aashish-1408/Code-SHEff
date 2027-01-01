# [Discus Throw (DISCUS)](https://www.codechef.com/problems/DISCUS)

- **Difficulty Rating**: 622
- **Solved in**: 1 attempt(s)

## Problem Summary
In a discus throw competition, a participant makes three attempts. Given the distances of these three attempts ($A, B,$ and $C$), the goal is to determine the maximum distance achieved by the participant among the three throws.

## Intuition & Mathematical Observation
The problem asks for the maximum value among three given integers. In C++, the `<algorithm>` library provides a highly efficient `std::max` function. By passing an initializer list `{A, B, C}` to `std::max`, we can directly retrieve the largest value without needing complex conditional logic (like `if-else` chains).

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as finding the maximum of three numbers takes a constant number of operations.
- **Space Complexity**: $O(1)$, as we only store three variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Discus Throw
 * The goal is to find the maximum of three given integers A, B, and C.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long a, b, c;
        if (cin >> a >> b >> c) {
            // Use std::max with an initializer list to find the largest of the three values.
            long long result = max({a, b, c});
            cout << result << "\n";
        }
    }

    return 0;
}
```