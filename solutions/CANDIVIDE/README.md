# [Candy Division (CANDIVIDE)](https://www.codechef.com/problems/CANDIVIDE)

- **Difficulty Rating**: 289
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to determine if a given number of candies $N$ can be distributed equally among 3 friends. In other words, we need to check if $N$ is perfectly divisible by 3 without leaving any remainder.

## Intuition & Mathematical Observation
To distribute $N$ items equally among 3 people, the total count $N$ must be a multiple of 3. Mathematically, this is equivalent to checking if the remainder of $N$ divided by 3 is zero:
$$N \pmod 3 = 0$$

If this condition holds, every friend receives exactly $N/3$ candies, and no candies are left over. If $N \pmod 3 \neq 0$, an equal distribution is impossible.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time arithmetic operation ($O(1)$).
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and do not use any auxiliary data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N candies and 3 friends.
 * We need to distribute all N candies equally among the 3 friends.
 * This is possible if and only if N is divisible by 3.
 * Mathematically, this means N % 3 == 0.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= N <= 100
 * Since N is small, standard integer types are sufficient.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n;
        cin >> n;
        
        // Check if the number of candies is divisible by 3
        if (n % 3 == 0) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```