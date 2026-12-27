# [Tax in Chefland (TAXES)](https://www.codechef.com/problems/TAXES)

- **Difficulty Rating**: 276
- **Solved in**: 2 attempt(s)

## Problem Summary
In Chefland, a tax of 10 rupees is deducted from an income if the income ($X$) is strictly greater than 100 rupees. If the income is 100 rupees or less, no tax is deducted. Given the income $X$, we need to calculate the final amount Chef receives.

## Intuition & Mathematical Observation
The problem defines a simple conditional logic based on the value of $X$:
1. **Condition 1**: If $X \le 100$, the tax is 0. Therefore, the final amount is $X$.
2. **Condition 2**: If $X > 100$, the tax is 10. Therefore, the final amount is $X - 10$.

This can be implemented using a simple `if-else` statement within the test case loop.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. We perform a constant time operation for each test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * The tax is applied only if X > 100.
 * If X <= 100, the output is X.
 * If X > 100, the output is X - 10.
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        // Apply conditional logic based on problem constraints
        if (x > 100) {
            cout << (x - 10) << "\n";
        } else {
            cout << x << "\n";
        }
    }
    
    return 0;
}
```