# [Volume Control (VOLCONTROL)](https://www.codechef.com/problems/VOLCONTROL)

- **Difficulty Rating**: 409
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given the current volume level $X$ and the target volume level $Y$. Each button press allows you to either increase or decrease the volume by exactly 1 unit. The goal is to find the minimum number of button presses required to change the volume from $X$ to $Y$.

## Intuition & Mathematical Observation
Since each button press changes the volume by exactly 1 unit, the number of presses required to move from $X$ to $Y$ is equivalent to the distance between the two points on a number line. 

Mathematically, this is represented by the absolute difference:
$$\text{Presses} = |X - Y|$$

If $X < Y$, we need to press the "increase" button $(Y - X)$ times. If $X > Y$, we need to press the "decrease" button $(X - Y)$ times. In both cases, the absolute difference provides the correct minimum count.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time $O(1)$ arithmetic operation.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks for the minimum number of button presses to change volume from X to Y.
 * Each press changes the volume by exactly 1.
 * Therefore, the minimum number of presses is simply the absolute difference between X and Y.
 * |X - Y| gives the distance between the two values, which corresponds to the number of steps.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X, Y <= 100
 * The values fit within standard integer types.
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        // The minimum number of presses is the absolute difference
        int result = abs(x - y);
        
        cout << result << "\n";
    }
    
    return 0;
}
```