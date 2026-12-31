# [Water Filling (WATERFILLING)](https://www.codechef.com/problems/WATERFILLING)

- **Difficulty Rating**: 541
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given the status of three water bottles, represented by three integers $B_1, B_2, B_3$. Each integer is either $0$ (empty) or $1$ (full). We need to determine if it is time to fill the bottles. The condition to fill the bottles is that **at least two** of the bottles must be empty. If the condition is met, output "Water filling time"; otherwise, output "Not now".

## Intuition & Mathematical Observation
The problem asks us to count the number of zeros in the input set $\{B_1, B_2, B_3\}$. 
- A bottle is empty if $B_i = 0$.
- Let $E$ be the count of empty bottles.
- If $E \ge 2$, the condition is satisfied.
- Since there are only three bottles, the condition $E \ge 2$ is equivalent to saying that the sum of the bottles $(B_1 + B_2 + B_3)$ must be less than or equal to $1$ (because if two or more are empty, at most one can be full).

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we perform a constant number of comparisons regardless of the input values.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the state of the bottles.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given three integers B1, B2, B3 where 0 represents empty and 1 represents full.
 * The condition to fill the bottles is if at least two bottles are empty.
 * A bottle is empty if Bi == 0.
 * So, we need to count how many zeros are in the input.
 * If count(0) >= 2, output "Water filling time".
 * Otherwise, output "Not now".
 */

void solve() {
    int b1, b2, b3;
    cin >> b1 >> b2 >> b3;
    
    // Count the number of empty bottles (where value is 0)
    int empty_count = 0;
    if (b1 == 0) empty_count++;
    if (b2 == 0) empty_count++;
    if (b3 == 0) empty_count++;
    
    // Check the condition: at least two bottles are empty
    if (empty_count >= 2) {
        cout << "Water filling time" << "\n";
    } else {
        cout << "Not now" << "\n";
    }
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    
    return 0;
}
```