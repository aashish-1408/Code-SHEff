# [Problems in your to-do list (TODOLIST)](https://www.codechef.com/problems/TODOLIST)

- **Difficulty Rating**: 580
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has a to-do list containing $N$ problems, each with a specific difficulty rating $D_i$. Chef decides to remove all problems that have a difficulty rating of 1000 or greater. The goal is to count how many problems Chef will remove from the list.

## Intuition & Mathematical Observation
The problem asks us to filter a list based on a simple condition. For each problem in the list:
1. If the difficulty rating $D_i \ge 1000$, it is removed.
2. If the difficulty rating $D_i < 1000$, it is kept.

We simply need to iterate through the given $N$ integers and maintain a counter that increments whenever the condition $D_i \ge 1000$ is met. Since the constraints are small ($N \le 1000$ and $T \le 1000$), a simple linear scan per test case is highly efficient.

## Complexity Analysis
- **Time Complexity**: $O(T \times N)$, where $T$ is the number of test cases and $N$ is the number of problems. Given the constraints, the total number of operations is approximately $10^6$, which easily passes within the 4-second time limit.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the count, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef wants to keep problems with difficulty rating < 1000.
 * We need to count how many problems have a difficulty rating >= 1000.
 * 
 * Constraints:
 * T <= 1000, N <= 1000, D_i <= 5000.
 * Total operations per test case: O(N).
 * Total time complexity: O(T * N), which is 10^6 operations.
 * This fits well within the 4s time limit.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int remove_count = 0;
    for (int i = 0; i < n; ++i) {
        int difficulty;
        cin >> difficulty;
        // Chef removes problems with difficulty rating >= 1000
        if (difficulty >= 1000) {
            remove_count++;
        }
    }
    cout << remove_count << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
```