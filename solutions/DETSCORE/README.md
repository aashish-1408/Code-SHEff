# [Determine the Score (DETSCORE)](https://www.codechef.com/problems/DETSCORE)

- **Difficulty Rating**: 267
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is solving a problem worth $X$ points. The problem consists of 10 test cases, each carrying an equal number of points. Given the total points $X$ and the number of test cases $N$ that Chef passed, calculate the total score Chef achieved.

## Intuition & Mathematical Observation
1. **Points per test case**: Since the problem has 10 test cases and a total value of $X$, each individual test case is worth $\frac{X}{10}$ points.
2. **Constraint Check**: The problem guarantees that $X$ is a multiple of 10, ensuring that $\frac{X}{10}$ will always result in an integer.
3. **Calculation**: If Chef passes $N$ test cases, the total score is simply:
   $$\text{Score} = \left( \frac{X}{10} \right) \times N$$

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result, requiring no extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Total points for the problem = X
 * Number of test cases = 10
 * Points per test case = X / 10
 * Chef passes N test cases.
 * Chef's score = (X / 10) * N
 * 
 * Constraints:
 * 1 <= T <= 100
 * 10 <= X <= 200
 * 0 <= N <= 10
 * X is a multiple of 10.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, n;
        cin >> x >> n;
        
        // Calculate points per test case
        long long points_per_case = x / 10;
        
        // Calculate total score
        long long score = points_per_case * n;
        
        cout << score << "\n";
    }
    
    return 0;
}
```