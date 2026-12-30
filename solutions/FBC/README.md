# [Fill the Bucket (FBC)](https://www.codechef.com/problems/FBC)

- **Difficulty Rating**: 419
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given a bucket with a total capacity of $K$ liters. The bucket currently contains $X$ liters of water. Your task is to determine the maximum amount of additional water that can be poured into the bucket without it overflowing.

## Intuition & Mathematical Observation
The problem asks for the remaining space in the bucket. Since the bucket can hold a maximum of $K$ liters and already contains $X$ liters, the empty space available is simply the difference between the total capacity and the current volume.

Mathematically, the amount of extra water that can be added is:
$$\text{Extra Water} = K - X$$

Given the constraints ($1 \le X < K \le 1000$), this calculation will always yield a positive integer, and no complex logic or conditional checks are required.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time subtraction operation.
- **Space Complexity**: $O(1)$, as we only use a fixed amount of memory to store the variables $K$, $X$, and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The bucket has a total capacity of K liters.
 * It currently contains X liters of water.
 * To find the maximum extra water that can be added without overflowing,
 * we need to calculate the remaining capacity: K - X.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X < K <= 1000
 * Since K and X are at most 1000, the result will fit in a standard integer.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long k, x;
        cin >> k >> x;
        
        // The amount of extra water is the difference between capacity and current volume
        long long extra_water = k - x;
        
        cout << extra_water << "\n";
    }
    
    return 0;
}
```