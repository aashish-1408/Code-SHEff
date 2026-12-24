# [Who is taller! (TALLER)](https://www.codechef.com/problems/TALLER)

- **Difficulty Rating**: 281
- **Solved in**: 1 attempt(s)

## Problem Summary
Given the heights of two people, Alice ($X$) and Bob ($Y$), determine who is taller. If Alice's height is greater than Bob's, output "A". Otherwise, output "B".

## Intuition & Mathematical Observation
The problem is a straightforward comparison task. Since we are given two integers $X$ and $Y$:
1. If $X > Y$, Alice is taller, so we print `A`.
2. If $X < Y$, Bob is taller, so we print `B`.
3. The problem constraints imply $X \neq Y$, so a simple `if-else` structure is sufficient to handle the logic.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the input variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Who is taller!
 * Logic: Compare two integers X and Y. If X > Y, Alice is taller (A). 
 * Otherwise, Bob is taller (B).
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
        
        // Alice's height is X, Bob's height is Y.
        // If X > Y, Alice is taller.
        if (x > y) {
            cout << "A" << "\n";
        } else {
            cout << "B" << "\n";
        }
    }
    
    return 0;
}
```