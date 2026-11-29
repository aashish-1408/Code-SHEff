# [Rectangular Tiling (RCT)](https://www.codechef.com/problems/RCT)

- **Difficulty Rating**: 1182
- **Solved in**: 1 attempt(s)

## Problem Summary
We are asked to determine if a rectangle of dimensions $W \times L$ can be tiled using smaller rectangles such that every tile has a perimeter not divisible by 4. A rectangle with sides $a$ and $b$ has a perimeter $P = 2(a + b)$. For $P$ to not be divisible by 4, $P/2 = (a + b)$ must be odd. This implies that for every tile, one side must be odd and the other must be even.

## Intuition & Mathematical Observation
1.  **Tile Property**: Every tile used must have an even area because one of its sides is even (Area = $a \times b$).
2.  **Total Area Constraint**: If we tile a $W \times L$ rectangle, the total area $W \times L$ must be the sum of the areas of the individual tiles. Since each tile has an even area, the sum of any number of tiles must result in an even total area.
3.  **Case Analysis**:
    *   **If $W$ is odd and $L$ is odd**: The total area $W \times L$ is odd. Since we cannot sum even numbers to get an odd number, it is **impossible** to tile the rectangle.
    *   **If $W$ is even or $L$ is even (or both)**: The total area $W \times L$ is even. We can always tile such a rectangle using $1 \times 2$ or $2 \times 1$ tiles (or simply a $1 \times L$ strip if $L$ is even), which satisfy the condition of having one odd side and one even side. Thus, it is **possible**.

**Conclusion**: The answer is "NO" if both $W$ and $L$ are odd, and "YES" otherwise.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform a simple parity check. Total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input dimensions.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A rectangle with sides a and b has a perimeter P = 2 * (a + b).
 * We want P not to be divisible by 4.
 * P % 4 != 0  =>  2 * (a + b) % 4 != 0
 * This is equivalent to (a + b) % 2 != 0.
 * (a + b) is odd if and only if one of {a, b} is even and the other is odd.
 * 
 * If W and L are both odd, the total area W * L is odd.
 * Since every tile must have an even area (one side even, one side odd),
 * it is impossible to sum even areas to reach an odd total area.
 */

void solve() {
    long long W, L;
    cin >> W >> L;
    
    // If both are odd, the area is odd, which cannot be covered by tiles of even area.
    if (W % 2 != 0 && L % 2 != 0) {
        cout << "NO" << "\n";
    } else {
        cout << "YES" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```