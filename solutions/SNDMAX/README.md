# [Second Max of Three Numbers (SNDMAX)](https://www.codechef.com/problems/SNDMAX)

- **Difficulty Rating**: 520
- **Solved in**: 1 attempt(s)

## Problem Summary
Given three distinct integers, the task is to identify and output the second largest number among them. You are provided with $N$ test cases, each containing three integers.

## Intuition & Mathematical Observation
Since we are only dealing with three numbers, the simplest way to identify the second maximum is to arrange the numbers in non-decreasing order. 

1. Store the three numbers in a container (like an array or a vector).
2. Sort the container.
3. Once sorted, the elements are in the order: `[smallest, second_largest, largest]`.
4. The element at index `1` (the middle element) will always be the second maximum.

Alternatively, one could use conditional statements (`if-else`) to compare the numbers, but sorting provides a cleaner and more scalable approach for small fixed-size inputs.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since we are always sorting exactly 3 elements, the sorting operation takes constant time. For $N$ test cases, the total time complexity is $O(N)$.
- **Space Complexity**: $O(1)$. We only allocate a vector of size 3 regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Second Max of Three Numbers
 * Approach: Store the three numbers in a vector, sort them, and pick the middle element.
 * Time Complexity: O(N) where N is the number of test cases.
 * Space Complexity: O(1) as we only store 3 integers at a time.
 */

int main() {
    // Fast I/O setup for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    while (n--) {
        vector<long long> arr(3);
        for (int i = 0; i < 3; ++i) {
            cin >> arr[i];
        }
        
        // Sorting the three numbers to easily find the second maximum
        sort(arr.begin(), arr.end());
        
        // The second maximum is at index 1 after sorting
        cout << arr[1] << "\n";
    }

    return 0;
}
```