# [Clear Day (CLEARDAY)](https://www.codechef.com/problems/CLEARDAY)

- **Difficulty Rating**: 233
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine the number of "clear days" in a week, given the number of rainy days ($X$) and cloudy days ($Y$). Since a week consists of exactly 7 days, and every day is categorized as either rainy, cloudy, or clear, we need to calculate the remaining days after accounting for $X$ and $Y$.

## Intuition & Mathematical Observation
A week has a total of 7 days. If $X$ days are rainy and $Y$ days are cloudy, the total number of non-clear days is the sum of $X$ and $Y$. Therefore, the number of clear days can be calculated using the simple arithmetic formula:

$$\text{Clear Days} = 7 - (X + Y)$$

Given the constraints $0 \le X, Y \le 7$ and $X + Y \le 7$, this formula will always yield a non-negative integer result between 0 and 7.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a single subtraction operation, which takes constant time.
- **Space Complexity**: $O(1)$ — We only use a few integer variables to store the input and the result, requiring constant extra space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A week consists of 7 days.
 * Given X rainy days and Y cloudy days, the number of clear days is:
 * Clear Days = 7 - (X + Y)
 * 
 * Constraints:
 * 0 <= X, Y <= 7
 * 0 <= X + Y <= 7
 * 
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, Y;
    
    // Read the number of rainy days (X) and cloudy days (Y)
    if (cin >> X >> Y) {
        // Calculate clear days by subtracting rainy and cloudy days from the total (7)
        int clear_days = 7 - (X + Y);
        cout << clear_days << "\n";
    }

    return 0;
}
```