# [Sleep deprivation (SLEEP)](https://www.codechef.com/problems/SLEEP)

- **Difficulty Rating**: 348
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if a person is sleep-deprived based on the number of hours ($X$) they sleep. According to the problem statement, a person is considered sleep-deprived if they sleep for strictly less than 7 hours. We need to output "YES" if they are sleep-deprived and "NO" otherwise.

## Intuition & Mathematical Observation
The condition provided is straightforward:
- If $X < 7$, the person is sleep-deprived.
- If $X \ge 7$, the person is not sleep-deprived.

Since the input constraints are simple, we can use a basic `if-else` conditional statement to check the value of $X$ for each test case and print the corresponding result.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant time operation for each test case.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the input for each test case.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Sleep deprivation
 * Logic: A person is sleep deprived if X < 7.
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
        long long x;
        cin >> x;
        
        // Check the condition: strictly less than 7 hours
        if (x < 7) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```