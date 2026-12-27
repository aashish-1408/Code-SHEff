# [Exams (EXAMCHEF)](https://www.codechef.com/problems/EXAMCHEF)

- **Difficulty Rating**: 519
- **Solved in**: 1 attempt(s)

## Problem Summary
Given $X$ schools, each having $Y$ students, and $Z$ students who passed the exam, determine if more than 50% of the total students passed the exam. Output "YES" if the condition is met, otherwise output "NO".

## Intuition & Mathematical Observation
The total number of students is given by the product $X \times Y$. The condition for passing is:
$$\frac{Z}{X \times Y} > 0.5$$

To avoid potential precision issues associated with floating-point division, we can rearrange the inequality by multiplying both sides by $(X \times Y)$:
$$Z > 0.5 \times (X \times Y)$$

Multiplying both sides by 2 gives us an integer-only comparison:
$$2 \times Z > X \times Y$$

This approach is robust and avoids any errors related to floating-point representation.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case performs a constant number of arithmetic operations.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and perform the calculation.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Total students = X * Y
 * Passed students = Z
 * Condition: Z / (X * Y) > 0.5
 * To avoid floating point issues, multiply both sides by (X * Y):
 * Z > 0.5 * (X * Y)
 * 2 * Z > X * Y
 * 
 * Constraints:
 * X <= 5, Y <= 50, Z <= X*Y
 * Max total students = 250.
 * Using long long is safe, though int is sufficient here.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x, y, z;
        cin >> x >> y >> z;
        
        long long total_students = x * y;
        
        // We need to check if (z / total_students) > 0.5
        // This is equivalent to 2 * z > total_students
        if (2 * z > total_students) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }

    return 0;
}
```