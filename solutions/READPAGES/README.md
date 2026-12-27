# [Read Pages (READPAGES)](https://www.codechef.com/problems/READPAGES)

- **Difficulty Rating**: 343
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a book with $N$ pages. He can read at most $X$ pages per day and has $Y$ days to finish the book. We need to determine if it is possible for Chef to read all $N$ pages within the given $Y$ days.

## Intuition & Mathematical Observation
To determine if Chef can finish the book, we need to calculate the maximum number of pages he can read in total over the given period. 
- Since Chef reads $X$ pages per day for $Y$ days, the total capacity is simply the product of $X$ and $Y$.
- If the total capacity ($X \times Y$) is greater than or equal to the total number of pages ($N$), then Chef can finish the book. Otherwise, he cannot.

**Condition:** `(X * Y) >= N`

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution involves a simple multiplication and comparison.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input values.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N pages to read.
 * Chef can read at most X pages per day.
 * Chef has Y days.
 * Total capacity = X * Y pages.
 * If total capacity >= N, Chef can complete the book.
 * 
 * Constraints:
 * N <= 100, X <= 10, Y <= 10.
 * The product X * Y will be at most 100, which fits in a standard integer.
 * Time complexity per test case: O(1).
 * Space complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, x, y;
        cin >> n >> x >> y;

        // Calculate total pages Chef can read
        long long total_capacity = x * y;

        // Check if total capacity is sufficient to cover N pages
        if (total_capacity >= n) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```