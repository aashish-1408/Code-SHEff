# [Tom and Jerry Chase (JERRYCHASE)](https://www.codechef.com/problems/JERRYCHASE)

- **Difficulty Rating**: 298
- **Solved in**: 1 attempt(s)

## Problem Summary
Tom is chasing Jerry. Jerry runs at a speed of $X$ and Tom runs at a speed of $Y$. We need to determine if Tom can catch Jerry. Tom can only catch Jerry if his speed is strictly greater than Jerry's speed.

## Intuition & Mathematical Observation
The problem is a simple comparison task. 
- If Tom's speed ($Y$) is greater than Jerry's speed ($X$), the relative speed is positive, meaning Tom will eventually close the distance between them.
- If Tom's speed ($Y$) is less than or equal to Jerry's speed ($X$), the distance between them will either stay the same or increase, making it impossible for Tom to catch Jerry.

Therefore, the condition for "YES" is simply $Y > X$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the input variables $X$ and $Y$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Tom can catch Jerry if and only if Tom's speed (Y) is strictly greater 
 * than Jerry's speed (X). 
 * If Y > X, the distance between them decreases over time, eventually reaching zero.
 * If Y <= X, the distance between them remains constant or increases, 
 * meaning Tom will never catch Jerry.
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
        
        // Tom catches Jerry if his speed is strictly greater than Jerry's
        if (y > x) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```