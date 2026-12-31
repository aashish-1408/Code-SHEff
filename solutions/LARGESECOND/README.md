# [Largest and Second Largest (LARGESECOND)](https://www.codechef.com/problems/LARGESECOND)

- **Difficulty Rating**: 928
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array of $N$ integers, the task is to find the sum of the two largest **distinct** integers present in the array. If an integer appears multiple times, it is only considered once for the purpose of finding the "largest" and "second largest" values.

## Intuition & Mathematical Observation
To find the two largest distinct numbers efficiently, we don't necessarily need to sort the entire array (which would take $O(N \log N)$ time). Instead, we can perform a single linear scan ($O(N)$):

1. Maintain two variables, `max1` and `max2`, initialized to -1.
2. As we iterate through each number `val` in the array:
   - If `val > max1`, it means we found a new largest number. The previous `max1` becomes the new `max2`, and `max1` is updated to `val`.
   - If `val < max1` and `val > max2`, it means `val` is a candidate for the second largest distinct number. We update `max2` to `val`.
   - If `val == max1` or `val == max2`, we ignore it because we are looking for distinct values.

This approach ensures we find the two largest distinct values in a single pass without extra memory overhead.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of elements in the array. We iterate through the input list exactly once.
- **Space Complexity**: $O(1)$ auxiliary space, as we only use a few variables to track the largest and second-largest values regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find the sum of the two largest distinct integers in an array.
 * A linear scan is used to track the two largest distinct values found so far.
 */

void solve() {
    int n;
    cin >> n;
    
    int max1 = -1;
    int max2 = -1;
    
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        
        // Update max1 and max2 if a larger distinct value is found
        if (val > max1) {
            max2 = max1;
            max1 = val;
        } 
        // Update max2 if the value is distinct and larger than current max2
        else if (val > max2 && val < max1) {
            max2 = val;
        }
    }
    
    cout << (long long)max1 + max2 << "\n";
}

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
```