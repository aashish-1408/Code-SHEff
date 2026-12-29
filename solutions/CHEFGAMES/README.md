# [Chefland Games (CHEFGAMES)](https://www.codechef.com/problems/CHEFGAMES)

- **Difficulty Rating**: 550
- **Solved in**: 1 attempt(s)

## Problem Summary
In a game of tennis, four referees provide their decisions on whether a ball is "IN" or "OUT". A decision of `0` indicates the ball is "IN", and a decision of `1` indicates the ball is "OUT". The ball is considered "IN" only if all four referees agree that it is "IN" (i.e., all four inputs are `0`). If even one referee signals `1`, the ball is considered "OUT". Given the four decisions, determine the final status of the ball.

## Intuition & Mathematical Observation
The problem states that the ball is "IN" if and only if all four referees return `0`. 
- If any referee returns `1`, the sum of the four inputs will be greater than `0`.
- If all referees return `0`, the sum of the four inputs will be exactly `0`.

Therefore, we can simply calculate the sum of the four inputs. If the sum is `0`, the output is `"IN"`. Otherwise, the output is `"OUT"`. This logic holds because the inputs are restricted to binary values (`0` or `1`).

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of operations (addition and comparison).
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the inputs regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The ball is 'IN' if and only if all 4 referees return 0.
 * If any referee returns 1, the ball is 'OUT'.
 * 
 * Logic:
 * Read 4 integers. If the sum of these integers is 0, output "IN".
 * Otherwise, output "OUT".
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int r1, r2, r3, r4;
        cin >> r1 >> r2 >> r3 >> r4;
        
        // If all are 0, the sum is 0. If any is 1, the sum > 0.
        if (r1 + r2 + r3 + r4 == 0) {
            cout << "IN" << "\n";
        } else {
            cout << "OUT" << "\n";
        }
    }
    
    return 0;
}
```