# [Puzzle Hunt (PUZHUNT)](https://www.codechef.com/problems/PUZHUNT)

- **Difficulty Rating**: 279
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if a given team size $N$ is valid for a puzzle hunt. According to the rules, a team is considered valid if it consists of at least 6 members and at most 8 members. We need to output "Yes" if $6 \le N \le 8$, and "No" otherwise.

## Intuition & Mathematical Observation
The problem defines a simple range constraint. We are given an integer $N$ and need to verify if it falls within the closed interval $[6, 8]$. 
- If $N$ is 6, 7, or 8, the condition is satisfied.
- For any other integer value, the condition is not satisfied.

This can be implemented using a simple conditional `if` statement checking `N >= 6 && N <= 8`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ because the solution performs a constant number of arithmetic and comparison operations regardless of the input size.
- **Space Complexity**: $O(1)$ because we only use a single integer variable to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: PUZHUNT
 * The team size must be between 6 and 8 inclusive.
 * We check if 6 <= N <= 8.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    // Check if the team size is within the allowed range [6, 8]
    if (N >= 6 && N <= 8) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }

    return 0;
}
```