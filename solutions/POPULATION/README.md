# [Final Population (POPULATION)](https://www.codechef.com/problems/POPULATION)

- **Difficulty Rating**: 358
- **Solved in**: 3 attempt(s)

## Problem Summary
Given the initial population of a town ($X$), the number of people who left the town ($Y$), and the number of people who immigrated to the town ($Z$), calculate the final population of the town. The final population is determined by subtracting the people who left from the initial population and adding the people who immigrated.

## Intuition & Mathematical Observation
The problem is a straightforward arithmetic calculation. Since the population changes linearly based on the given inputs, we can derive the final population using the following formula:

$$\text{Final Population} = X - Y + Z$$

Where:
- $X$ is the initial population.
- $Y$ is the number of people who left.
- $Z$ is the number of people who immigrated.

Given the constraints are small, a standard `int` data type is sufficient to store the values and the result without risk of overflow.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the result, regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: POPULATION
 * Logic: Final Population = Initial (X) - Left (Y) + Immigrated (Z)
 * Complexity: O(T) time, O(1) space.
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y, z;
        if (cin >> x >> y >> z) {
            // The constraints are small, so int is sufficient.
            // Calculation: X - Y + Z
            int final_population = x - y + z;
            cout << final_population << "\n";
        }
    }

    return 0;
}
```