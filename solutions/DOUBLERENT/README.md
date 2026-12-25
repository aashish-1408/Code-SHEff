# [Double Rent (DOUBLERENT)](https://www.codechef.com/problems/DOUBLERENT)

- **Difficulty Rating**: 234
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to calculate the new rent amount given an initial rent $X$. Since the rent is doubled, we simply need to compute $2 \times X$ and output the result.

## Intuition & Mathematical Observation
The problem is a straightforward arithmetic operation. Given an input $X$ (where $1 \le X \le 10$), the "doubled" rent is mathematically defined as:
$$\text{Result} = X \times 2$$
Since the constraints are very small, a standard integer type is sufficient to store the result, and the calculation can be performed in constant time.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The calculation involves a single multiplication operation, which takes constant time.
- **Space Complexity**: $O(1)$ — We only use a single variable to store the input and the result, requiring constant extra space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: DOUBLERENT
 * The problem asks to double the initial rent X.
 * Given constraints: 1 <= X <= 10.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Read the initial rent X
    long long x;
    if (cin >> x) {
        // Calculate the doubled rent
        long long final_rent = x * 2;
        
        // Output the result
        cout << final_rent << "\n";
    }

    return 0;
}
```