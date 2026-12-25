# [Chairs Requirement (CHAIRS_)](https://www.codechef.com/problems/CHAIRS_)

- **Difficulty Rating**: 305
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given $X$ students and $Y$ chairs in a classroom. Since every student requires exactly one chair, you need to determine how many additional chairs must be purchased if the current number of chairs is insufficient. If there are already enough chairs, the answer is 0.

## Intuition & Mathematical Observation
The problem asks for the number of extra chairs needed to ensure every student has a seat. 
- If the number of students ($X$) is greater than the number of chairs ($Y$), the deficit is $X - Y$.
- If the number of students ($X$) is less than or equal to the number of chairs ($Y$), no additional chairs are required, meaning the answer is $0$.

This logic can be concisely represented by the mathematical expression:
$$\text{Additional Chairs} = \max(0, X - Y)$$

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time arithmetic operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and output, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have X students and Y chairs.
 * Each student needs one chair.
 * If X > Y, we need (X - Y) additional chairs.
 * If X <= Y, we need 0 additional chairs.
 * This can be expressed as max(0, X - Y).
 * 
 * Constraints:
 * T <= 1000
 * 0 <= X, Y <= 100
 * Time complexity: O(T)
 * Space complexity: O(1)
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
        
        // Calculate the difference
        if (x > y) {
            cout << (x - y) << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
    
    return 0;
}
```