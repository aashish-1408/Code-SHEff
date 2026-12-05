# [Chef vs Doof (CLLCM)](https://www.codechef.com/problems/CLLCM)

- **Difficulty Rating**: 1108
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, determine if there exists an **odd** integer $X$ such that $X$ is a multiple of every element in the array $A$. In other words, we need to check if there exists an odd $X$ such that $A_i$ divides $X$ for all $1 \le i \le N$.

## Intuition & Mathematical Observation
The core of the problem lies in the properties of odd and even numbers:
1. **The Even Constraint**: If any number $A_i$ in the array is even, any multiple of $A_i$ must also be even. Since an even number multiplied by any integer results in an even number, it is impossible to find an odd multiple if even a single element in the array is even.
2. **The Odd Case**: If all numbers in the array are odd, their Least Common Multiple (LCM) must also be odd. This is because the prime factorization of the LCM of a set of numbers consists only of the prime factors present in the original numbers. If all $A_i$ are odd, they contain no factor of 2; therefore, their LCM cannot contain a factor of 2.
3. **Conclusion**: The problem reduces to a simple parity check. If the array contains at least one even number, the answer is `NO`. If all numbers are odd, the answer is `YES`.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of elements in the array. We iterate through the array exactly once.
- **Space Complexity**: $O(1)$, as we only store a boolean flag and the current input integer, requiring constant extra space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find if there exists an odd number X such that X is a multiple of all A_i.
 * If X is a multiple of A_i, then A_i must be a divisor of X.
 * If X is odd, all its divisors must also be odd.
 * Therefore, if any of the given numbers A_i is even, it is impossible to find an odd 
 * multiple, because any multiple of an even number is always even.
 * Conversely, if all A_i are odd, their least common multiple (LCM) is also odd.
 * Since the LCM of a set of odd numbers is odd, we can always find an odd multiple 
 * (the LCM itself).
 */

void solve() {
    int n;
    cin >> n;
    bool possible = true;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        // If any number is even, an odd multiple cannot exist
        if (a % 2 == 0) {
            possible = false;
        }
    }

    if (possible) {
        cout << "YES" << "\n";
    } else {
        cout << "NO" << "\n";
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