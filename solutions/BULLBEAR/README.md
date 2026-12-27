# [Bull or Bear (BULLBEAR)](https://www.codechef.com/problems/BULLBEAR)

- **Difficulty Rating**: 300
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine the financial outcome of a stock transaction. Given a buying price $X$ and a selling price $Y$, we need to classify the result as:
- **PROFIT**: If the selling price is greater than the buying price ($Y > X$).
- **LOSS**: If the selling price is less than the buying price ($Y < X$).
- **NEUTRAL**: If the selling price is equal to the buying price ($Y = X$).

## Intuition & Mathematical Observation
The problem is a straightforward conditional check. Since we are comparing two integers, we can use standard `if-else` control structures to evaluate the relationship between $X$ and $Y$:
1. If $Y > X$, the transaction results in a gain.
2. If $Y < X$, the transaction results in a deficit.
3. If $Y = X$, the transaction results in no change.

Given the constraints (typically small for a 300-rated problem), standard integer types are sufficient, though `long long` is used here for robustness.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only store a few variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Bull or Bear
 * Logic:
 * If selling price (Y) > buying price (X), it is a PROFIT.
 * If selling price (Y) < buying price (X), it is a LOSS.
 * If selling price (Y) == buying price (X), it is NEUTRAL.
 * 
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only use a few variables.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        if (y > x) {
            cout << "PROFIT" << "\n";
        } else if (y < x) {
            cout << "LOSS" << "\n";
        } else {
            cout << "NEUTRAL" << "\n";
        }
    }
    
    return 0;
}
```