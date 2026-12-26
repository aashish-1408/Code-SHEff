# [Chef in his Office (OFFICE)](https://www.codechef.com/problems/OFFICE)

- **Difficulty Rating**: 532
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef works in an office for 5 days a week. From Monday to Thursday (4 days), he works $X$ hours each day. On Friday (1 day), he works $Y$ hours. The goal is to calculate the total number of hours Chef works in a single week.

## Intuition & Mathematical Observation
The problem asks for the sum of working hours over a 5-day period. 
- For the first 4 days (Monday through Thursday), the total hours are $4 \times X$.
- For the final day (Friday), the total hours are $Y$.
- The total weekly working hours can be expressed by the simple linear equation:
  $$\text{Total Hours} = (4 \times X) + Y$$

Given the constraints ($2 \le X \le 12$ and $1 \le Y < X$), the result will always fit within a standard integer type, making the calculation straightforward.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant number of arithmetic operations for each test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result, requiring no extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The employee works for X hours from Monday to Thursday (4 days).
 * The employee works for Y hours on Friday (1 day).
 * Total working hours = (4 * X) + Y.
 * 
 * Constraints:
 * T <= 100
 * 2 <= X <= 12
 * 1 <= Y < X
 * 
 * Since X and Y are small, the result will fit in a standard integer.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        if (cin >> x >> y) {
            // Calculate total hours: 4 days of X hours + 1 day of Y hours
            long long total_hours = (4 * x) + y;
            cout << total_hours << "\n";
        }
    }

    return 0;
}
```