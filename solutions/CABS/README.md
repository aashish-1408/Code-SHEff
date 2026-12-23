# [The Cheaper Cab (CABS)](https://www.codechef.com/problems/CABS)

- **Difficulty Rating**: 399
- **Solved in**: 2 attempt(s)

## Problem Summary
The problem asks us to compare the prices of two different cab services. Given the price of the first cab ($X$) and the price of the second cab ($Y$), we need to determine which one is cheaper. If the first cab is cheaper, output `FIRST`. If the second is cheaper, output `SECOND`. If both prices are equal, output `ANY`.

## Intuition & Mathematical Observation
This is a straightforward comparison problem. We are given two integers, $X$ and $Y$, and we need to apply simple conditional logic:
1. If $X < Y$, the first cab costs less.
2. If $X > Y$, the second cab costs less.
3. If $X = Y$, the costs are identical, so either choice is valid.

By using an `if-else if-else` structure, we can efficiently categorize the relationship between the two prices and print the corresponding result.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input values regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: CABS
 * Logic:
 * - If X < Y, the first cab is cheaper.
 * - If X > Y, the second cab is cheaper.
 * - If X == Y, both are the same price.
 * 
 * Complexity:
 * - Time: O(T), where T is the number of test cases.
 * - Space: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        if (x < y) {
            cout << "FIRST" << "\n";
        } else if (x > y) {
            cout << "SECOND" << "\n";
        } else {
            cout << "ANY" << "\n";
        }
    }
    
    return 0;
}
```