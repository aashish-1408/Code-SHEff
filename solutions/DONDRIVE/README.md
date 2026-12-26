# [Donation Drive (DONDRIVE)](https://www.codechef.com/problems/DONDRIVE)

- **Difficulty Rating**: 272
- **Solved in**: 2 attempt(s)

## Problem Summary
The goal is to determine how many more donations are required to reach a specific target. Given a target number of donations $N$ and the number of donations already collected $X$, calculate the remaining amount needed to reach the goal.

## Intuition & Mathematical Observation
The problem asks for the difference between the target $N$ and the current progress $X$. Since the target is $N$ and we have already collected $X$, the remaining amount is simply:
$$\text{Remaining} = N - X$$
Given the constraints ($1 \le X \le N \le 20$), this calculation is straightforward and fits within standard integer types.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time subtraction operation.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and output regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: Donation Drive
 * The goal is to find the difference between the target N and collected X.
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize standard I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            int n, x;
            cin >> n >> x;
            
            // The remaining donations needed is simply N - X
            // Constraints are small (up to 20), so int is sufficient.
            cout << (n - x) << "\n";
        }
    }
    
    return 0;
}
```