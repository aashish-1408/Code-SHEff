# [Dividing Candies (DIVKIDS)](https://www.codechef.com/problems/DIVKIDS)

- **Difficulty Rating**: 845
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given $N$ jars, each containing a certain number of candies $A_i$. You are also given an integer $X$. The goal is to find the maximum number of candies in a single jar such that the number of candies in that jar is perfectly divisible by $X$. If no such jar exists, the output should be 0.

## Intuition & Mathematical Observation
The problem asks us to filter a set of numbers based on a divisibility condition and then find the maximum value among the filtered set.

1. **Divisibility Condition**: A number $A_i$ is divisible by $X$ if the remainder of the division $A_i / X$ is 0 (i.e., `A_i % X == 0`).
2. **Tracking the Maximum**: We initialize a variable `max_candies` to 0. As we iterate through the input array, we check the condition for each element. If the condition is met and the current element is greater than our current `max_candies`, we update `max_candies`.
3. **Edge Case**: If no numbers in the input are divisible by $X$, the `max_candies` variable will remain 0, which correctly satisfies the requirement.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of jars. We perform a single pass through the input array, and each check is an $O(1)$ operation.
- **Space Complexity**: $O(1)$, as we only store a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Dividing Candies (DIVKIDS)
 * Approach:
 * 1. Iterate through each jar's candy count A_i.
 * 2. Check if A_i is divisible by X (i.e., A_i % X == 0).
 * 3. Keep track of the maximum A_i that satisfies the condition.
 * 4. Initialize the maximum to 0. If no jar is divisible, the result remains 0.
 */

void solve() {
    int N, X;
    if (!(cin >> N >> X)) return;
    
    int max_candies = 0;
    for (int i = 0; i < N; ++i) {
        int A;
        cin >> A;
        // Check if the jar is divisible by X
        if (A % X == 0) {
            // Update max_candies if current jar is larger
            if (A > max_candies) {
                max_candies = A;
            }
        }
    }
    cout << max_candies << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}
```