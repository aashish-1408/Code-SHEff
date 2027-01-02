# [Tour of King (KNGTOR)](https://www.codechef.com/problems/KNGTOR)

- **Difficulty Rating**: 283
- **Solved in**: 1 attempt(s)

## Problem Summary
The King wants to take his people on a tour. He has $N$ cars that can seat 5 people each and $M$ cars that can seat 7 people each. Given the values of $N$ and $M$, calculate the total number of people that can travel in these cars.

## Intuition & Mathematical Observation
The problem asks for the total capacity of a fleet of vehicles. Since each of the $N$ cars holds 5 people and each of the $M$ cars holds 7 people, the total capacity is the sum of the capacities of both types of cars.

The mathematical formula is:
$$\text{Total Capacity} = (N \times 5) + (M \times 7)$$

Given the constraints ($N, M \le 100$), the maximum possible result is $1200$, which easily fits within a standard integer data type.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N cars with 5 seats each and M cars with 7 seats each.
 * The total capacity is simply the sum of the capacities of all cars.
 * Total Capacity = (N * 5) + (M * 7).
 * 
 * Constraints:
 * T <= 100
 * 0 <= N, M <= 100
 * The maximum possible value is (100 * 5) + (100 * 7) = 1200.
 * This fits well within a standard 32-bit integer, but using long long is safe practice.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n, m;
        if (cin >> n >> m) {
            // Calculate total capacity
            long long total_capacity = (n * 5) + (m * 7);
            cout << total_capacity << "\n";
        }
    }

    return 0;
}
```