# [Second Largest (FLOW017)](https://www.codechef.com/problems/FLOW017)

- **Difficulty Rating**: 520
- **Solved in**: 1 attempt(s)

## Problem Summary
Given three integers $A$, $B$, and $C$, the task is to identify and output the second largest number among them.

## Intuition & Mathematical Observation
Since we are only dealing with three numbers, the simplest and most robust approach is to store the numbers in a collection (like an array or a vector) and sort them in ascending order. 

Once sorted:
1. The smallest number will be at index `0`.
2. The **second largest** number will be at index `1`.
3. The largest number will be at index `2`.

This approach handles all edge cases, including scenarios where some or all of the input numbers are equal, without requiring complex `if-else` conditional logic.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Sorting three elements takes constant time $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a fixed-size array of three integers regardless of the input values.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Second Largest
 * Approach: To find the second largest of three numbers, we can store them in an array,
 * sort the array, and pick the middle element (index 1).
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only store 3 integers.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long arr[3];
        cin >> arr[0] >> arr[1] >> arr[2];

        // Sorting the three numbers
        sort(arr, arr + 3);

        // The second largest is at index 1 after sorting
        cout << arr[1] << "\n";
    }

    return 0;
}
```