# [Chef and Proportion (CHEFCBA)](https://www.codechef.com/problems/CHEFCBA)

- **Difficulty Rating**: 1122
- **Solved in**: 1 attempt(s)

## Problem Summary
Given four integers $a, b, c,$ and $d$, determine if it is possible to rearrange these numbers to form a proportion. A proportion exists if the four numbers can be ordered as $x, y, z, w$ such that $\frac{x}{y} = \frac{z}{w}$, which is mathematically equivalent to $x \cdot w = y \cdot z$.

## Intuition & Mathematical Observation
To form a proportion, we need to partition the four numbers into two pairs such that the product of the first pair equals the product of the second pair. 

If we sort the four numbers in non-decreasing order such that $s_0 \le s_1 \le s_2 \le s_3$, there is only one logical way to satisfy the equality $x \cdot w = y \cdot z$. Because $s_0$ is the smallest and $s_3$ is the largest, their product $s_0 \cdot s_3$ is the most likely candidate to equal the product of the two middle numbers $s_1 \cdot s_2$. 

If $s_0 \cdot s_3 = s_1 \cdot s_2$, then the numbers can form a proportion (e.g., $s_0 : s_1 = s_2 : s_3$). If this condition does not hold, no other combination of products will satisfy the equality given the sorted constraints.

## Complexity Analysis
- **Time Complexity**: $O(1)$. Sorting a fixed array of 4 elements takes constant time, and the arithmetic operations are also constant.
- **Space Complexity**: $O(1)$. We only use a fixed-size vector to store the four integers.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given four integers a, b, c, d. We need to check if they can form a proportion.
 * A proportion x : y = z : w is equivalent to x * w = y * z.
 * Since we can shuffle the numbers, we can sort the array and check all possible
 * permutations, or more simply, check if any combination of two numbers' product
 * equals the product of the remaining two.
 * 
 * Given the small constraints (1 <= a, b, c, d <= 1000), sorting the array
 * and checking the condition (arr[0] * arr[3] == arr[1] * arr[2]) is sufficient.
 * If we sort the four numbers as s[0] <= s[1] <= s[2] <= s[3], the only way
 * they can form a proportion is if s[0] * s[3] == s[1] * s[2].
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<long long> arr(4);
    if (!(cin >> arr[0] >> arr[1] >> arr[2] >> arr[3])) return 0;

    // Sort the array to easily check the proportion condition
    sort(arr.begin(), arr.end());

    // After sorting, the only possible proportion is arr[0]/arr[1] = arr[2]/arr[3]
    // which is equivalent to arr[0] * arr[3] == arr[1] * arr[2]
    if (arr[0] * arr[3] == arr[1] * arr[2]) {
        cout << "Possible" << "\n";
    } else {
        cout << "Impossible" << "\n";
    }

    return 0;
}
```