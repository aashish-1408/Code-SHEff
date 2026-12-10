# [Devu and an Array (DEVARRAY)](https://www.codechef.com/problems/DEVARRAY)

- **Difficulty Rating**: 1126
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, we are allowed to perform an operation: pick any two elements $a$ and $b$ from the array and replace them with any integer $x$ such that $\min(a, b) \le x \le \max(a, b)$. We need to determine if a given integer $t$ can exist in the array after performing this operation any number of times.

## Intuition & Mathematical Observation
The key to this problem lies in understanding the range of values that can be generated. 

1. **Range Bound**: The operation allows us to pick two elements and replace them with a value between them. This implies that we can never generate a value smaller than the initial minimum element of the array or larger than the initial maximum element. Thus, if $t < \min(A)$ or $t > \max(A)$, the answer is immediately "No".
2. **Range Coverage**: If we have the minimum element $min\_val$ and the maximum element $max\_val$ present in the array, we can pick these two and replace them with any integer $x$ in the range $[min\_val, max\_val]$. Since we can perform this operation repeatedly, we can effectively "fill in" any integer within the bounds of the original array's minimum and maximum values.
3. **Conclusion**: Any integer $t$ such that $\min(A) \le t \le \max(A)$ can be present in the array. Therefore, the problem reduces to simply finding the minimum and maximum elements of the input array and checking if each query $t$ falls within that inclusive range.

## Complexity Analysis
- **Time Complexity**: $O(N + Q)$, where $N$ is the number of elements in the array and $Q$ is the number of queries. We iterate through the array once to find the min and max, and then answer each query in constant time.
- **Space Complexity**: $O(1)$, as we only need to store the `min_val` and `max_val` variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The operation allows us to pick two elements a and b and replace them with any x 
 * such that min(a, b) <= x <= max(a, b).
 * 
 * By repeatedly applying this operation, we can eventually reach any integer t 
 * such that min(A) <= t <= max(A).
 */

int main() {
    // Fast I/O setup for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, Q;
    if (!(cin >> N >> Q)) return 0;

    // Initialize min and max with extreme values
    long long min_val = 2e9; 
    long long max_val = -1;  

    for (int i = 0; i < N; ++i) {
        long long val;
        cin >> val;
        if (val < min_val) min_val = val;
        if (val > max_val) max_val = val;
    }

    // Process each query in O(1)
    for (int i = 0; i < Q; ++i) {
        long long t;
        cin >> t;
        if (t >= min_val && t <= max_val) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```