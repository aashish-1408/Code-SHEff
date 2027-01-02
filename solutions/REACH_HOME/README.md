# [Reach Home (REACH_HOME)](https://www.codechef.com/problems/REACH_HOME)

- **Difficulty Rating**: 395
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $X$ litres of fuel in his motorcycle. The motorcycle travels 5 kilometres for every 1 litre of fuel. Given the distance to his home $Y$ kilometres, determine if Chef can reach home. In other words, check if the total distance he can travel is greater than or equal to $Y$.

## Intuition & Mathematical Observation
The problem states that the motorcycle consumes 1 litre of fuel to cover 5 kilometres. Therefore, with $X$ litres of fuel, the maximum distance Chef can travel is:
$$\text{Total Distance} = X \times 5$$

To reach home, this total distance must be at least $Y$. We simply need to evaluate the boolean condition:
$$(X \times 5) \ge Y$$

If the condition is true, output "YES"; otherwise, output "NO". Since the constraints are small ($X, Y \le 1000$), standard integer types are sufficient, though `long long` is used here for good practice.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations and comparisons.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of extra space for variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has X litres of fuel.
 * The motorcycle travels 5 km per 1 litre of fuel.
 * Total distance Chef can travel = X * 5 km.
 * Chef can reach home if (X * 5) >= Y.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X, Y <= 1000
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
        
        // Calculate maximum distance possible with X litres of fuel
        long long max_distance = x * 5;
        
        // Check if the maximum distance is sufficient to cover Y kilometres
        if (max_distance >= y) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```