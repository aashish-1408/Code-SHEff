# [Fitness (FIT)](https://www.codechef.com/problems/FIT)

- **Difficulty Rating**: 258
- **Solved in**: 2 attempt(s)

## Problem Summary
Chef goes to his office and comes back home every day. The distance between his home and office is $X$ km. Given that the office is open 5 days a week, calculate the total distance Chef travels in a week.

## Intuition & Mathematical Observation
To solve this problem, we need to break down the daily and weekly travel:
1. **Daily Distance**: Chef travels $X$ km to the office and $X$ km back home. Therefore, the total distance per day is $X + X = 2X$.
2. **Weekly Distance**: Since the office is open 5 days a week, we multiply the daily distance by 5:
   $$\text{Total Distance} = (2X) \times 5 = 10X$$

By simply multiplying the input $X$ by 10, we obtain the total distance traveled in a week.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases, as we perform a constant time calculation for each test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Chef travels X km to the office and X km back home.
 * Total distance per day = X + X = 2 * X.
 * The office is open 5 days a week.
 * Total distance per week = (2 * X) * 5 = 10 * X.
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        // Calculation: 2 trips per day * 5 days = 10 * X
        // Given X <= 10, the result is at most 100, which fits in int.
        int total_distance = x * 10;
        
        cout << total_distance << "\n";
    }

    return 0;
}
```