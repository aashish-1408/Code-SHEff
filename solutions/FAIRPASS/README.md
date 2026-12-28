# [Passes for Fair (FAIRPASS)](https://www.codechef.com/problems/FAIRPASS)

- **Difficulty Rating**: 342
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef wants to take his $N$ friends to a fair. Each person (including Chef himself) requires exactly one pass to enter. Given that Chef has $K$ passes, determine if he has enough passes for himself and all his friends to enter the fair.

## Intuition & Mathematical Observation
- The total number of people who need to enter the fair is the Chef plus his $N$ friends, which equals $N + 1$ people.
- Each person requires 1 pass, so the total number of passes required is $N + 1$.
- Chef has $K$ passes available.
- Therefore, the condition for entry is simply checking if the available passes $K$ are greater than or equal to the required passes $N + 1$.
- If $K \ge N + 1$, output `YES`; otherwise, output `NO`.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef wants to enter the fair with his N friends.
 * Total people = Chef + N friends = N + 1 people.
 * Each person needs 1 pass.
 * Total passes required = N + 1.
 * Chef has K passes.
 * Condition for entry: K >= N + 1.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= N, K <= 100
 * Since N and K are small, standard integer types are sufficient.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        // Chef + N friends = N + 1 people
        // Check if the number of passes K is enough for N + 1 people
        if (k >= n + 1) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```