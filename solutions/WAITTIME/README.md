# [Waiting Time (WAITTIME)](https://www.codechef.com/problems/WAITTIME)

- **Difficulty Rating**: 319
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is waiting for some information that will be revealed after exactly $K$ weeks. Chef has already waited for $X$ days. We need to calculate how many more days Chef has to wait until the information is revealed.

## Intuition & Mathematical Observation
1. **Unit Conversion**: The problem defines the waiting period in weeks ($K$), but the elapsed time in days ($X$). To perform the calculation, we must convert the total waiting time into days. Since 1 week equals 7 days, the total waiting time in days is $K \times 7$.
2. **Calculation**: The remaining time is simply the difference between the total duration and the time already passed.
   - Formula: $\text{Remaining Days} = (K \times 7) - X$
3. **Constraints**: Given that $1 \le X < 7 \times K$, the result will always be a positive integer, ensuring no negative waiting times.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the result, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The information is revealed after K weeks.
 * Since 1 week = 7 days, the total time in days is (K * 7).
 * Chef has already waited for X days.
 * The remaining days = (Total days) - (Days passed)
 * Remaining days = (K * 7) - X
 * 
 * Constraints:
 * 1 <= T <= 500
 * 1 <= K <= 10
 * 1 <= X < 7 * K
 */

int main() {
    // Optimize standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int k, x;
        cin >> k >> x;
        
        // Calculate total days in K weeks
        int total_days = k * 7;
        
        // Calculate remaining days
        int remaining_days = total_days - x;
        
        // Output the result
        cout << remaining_days << "\n";
    }

    return 0;
}
```