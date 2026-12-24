# [Find maximum in an Array (UWCOI20A)](https://www.codechef.com/problems/UWCOI20A)

- **Difficulty Rating**: 650
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to identify the highest mountain among a given set of $N$ mountains. We are provided with the heights of $N$ mountains, and our task is to find and output the maximum value among these heights for each test case.

## Intuition & Mathematical Observation
The problem is a classic application of finding the maximum element in a collection. Since we are given $N$ integers, we can maintain a variable (e.g., `max_height`) initialized to a value smaller than any possible input (such as -1). 

As we iterate through the input array:
1. We read each mountain's height one by one.
2. We compare the current height with our `max_height`.
3. If the current height is greater than `max_height`, we update `max_height` to the current value.
4. After processing all $N$ inputs, the `max_height` variable will hold the largest value in the set.

This approach is optimal because we must examine every element at least once to ensure we have found the true maximum.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of mountains. We perform a single pass through the input array.
- **Space Complexity**: $O(1)$ auxiliary space, as we only store the current height and the maximum height found so far, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Find maximum in an Array (UWCOI20A)
 * Approach: Iterate through the array and keep track of the maximum value found so far.
 * Time Complexity: O(N) per test case, where N is the number of mountains.
 * Space Complexity: O(1) auxiliary space (excluding input storage).
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        cin >> n;
        
        long long max_height = -1; // Heights are >= 0, so -1 is a safe initial value
        for (int i = 0; i < n; ++i) {
            long long current_height;
            cin >> current_height;
            if (current_height > max_height) {
                max_height = current_height;
            }
        }
        
        cout << max_height << "\n";
    }
    
    return 0;
}
```