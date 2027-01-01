# [Chef gives Party (PARTY2)](https://www.codechef.com/problems/PARTY2)

- **Difficulty Rating**: 363
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef wants to throw a party for his $N$ friends. Each friend consumes one burger, and each burger costs $X$ rupees. Chef has a total budget of $K$ rupees. We need to determine if Chef has enough money to pay for all the burgers required for his friends.

## Intuition & Mathematical Observation
The problem is a straightforward comparison task:
1. Calculate the total cost of the party by multiplying the number of friends ($N$) by the cost per burger ($X$).
2. Compare the total cost ($N \times X$) with the available budget ($K$).
3. If $N \times X \le K$, Chef can afford the party; otherwise, he cannot.

Since the constraints are small ($N, X \le 100$), the maximum possible cost is $10,000$, which easily fits within standard integer types.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations and comparisons, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input values and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N friends, each burger costs X.
 * Total cost = N * X.
 * Chef has K rupees.
 * Chef can afford the party if total cost <= K.
 * 
 * Constraints:
 * N, X <= 100
 * K <= 10000
 * N * X max value is 100 * 100 = 10000.
 * Since 10000 fits within a standard 32-bit integer, 
 * 'int' is sufficient, but 'long long' is used for safety.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n, x, k;
        cin >> n >> x >> k;
        
        // Calculate total cost
        long long total_cost = n * x;
        
        // Check if Chef has enough money
        if (total_cost <= k) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```