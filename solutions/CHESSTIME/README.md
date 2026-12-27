# [Chess Time (CHESSTIME)](https://www.codechef.com/problems/CHESSTIME)

- **Difficulty Rating**: 337
- **Solved in**: 2 attempt(s)

## Problem Summary
Chef has $N$ hours of free time. Each chess game takes exactly 20 minutes to complete. The objective is to calculate the maximum number of full chess games Chef can play within the given $N$ hours.

## Intuition & Mathematical Observation
To solve this problem, we need to convert the total time available into minutes and then divide by the duration of a single game:

1.  **Convert hours to minutes**: Since 1 hour equals 60 minutes, $N$ hours is equal to $N \times 60$ minutes.
2.  **Calculate games**: Each game takes 20 minutes. Therefore, the number of games is:
    $$\text{Total Games} = \frac{N \times 60}{20}$$
3.  **Simplify**: Since $60 / 20 = 3$, the formula simplifies to:
    $$\text{Total Games} = N \times 3$$

This simple multiplication allows us to find the answer efficiently for any given $N$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases, as we perform a constant time calculation for each test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Chef has N hours. Each game takes 20 minutes.
 * Since 1 hour = 60 minutes, the number of games per hour is 60 / 20 = 3.
 * Total games = N * 3.
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        if (!(cin >> n)) break;
        
        // Calculate total games: 
        // N hours * 60 minutes/hour / 20 minutes/game = N * 3
        int total_games = n * 3;
        
        cout << total_games << "\n";
    }
    
    return 0;
}
```