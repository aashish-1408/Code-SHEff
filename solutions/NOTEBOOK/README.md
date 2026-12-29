# [Count the Notebooks (NOTEBOOK)](https://www.codechef.com/problems/NOTEBOOK)

- **Difficulty Rating**: 563
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine how many notebooks can be manufactured from a given amount of pulp ($N$ kg). We are given the following conversion rates:
*   1 kg of pulp produces 1000 pages.
*   1 notebook consists of 100 pages.

Given $N$ kg of pulp, we need to calculate the total number of notebooks that can be produced.

## Intuition & Mathematical Observation
To solve this, we can break down the conversion:
1.  **Pages per kg**: 1 kg of pulp = 1000 pages.
2.  **Notebooks per kg**: Since 1 notebook requires 100 pages, 1 kg of pulp can produce $1000 / 100 = 10$ notebooks.
3.  **General Formula**: For $N$ kg of pulp, the total number of notebooks is simply $N \times 10$.

Since the constraints are small ($N \le 100$), the result will not exceed 1000, which easily fits within standard integer types.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time arithmetic operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * 1 kg of pulp = 1000 pages.
 * 1 notebook = 100 pages.
 * Therefore, 1 kg of pulp = 1000 / 100 = 10 notebooks.
 * For N kg of pulp, the number of notebooks = N * 10.
 */

int main() {
    // Fast I/O setup for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n;
        cin >> n;
        
        // Calculate notebooks: 
        // 1 kg -> 10 notebooks.
        // N kg -> N * 10 notebooks.
        long long notebooks = n * 10;
        
        cout << notebooks << "\n";
    }

    return 0;
}
```