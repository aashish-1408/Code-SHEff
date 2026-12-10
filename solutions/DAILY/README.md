# [Daily Train (DAILY)](https://www.codechef.com/problems/DAILY)

- **Difficulty Rating**: 1222
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ train cars, each containing 54 seats. These seats are organized into 9 compartments, with each compartment containing 6 specific seats. We are given the current occupancy status of all seats in each car as a string of '0's (empty) and '1's (occupied). Given an integer $X$, we need to calculate the total number of ways to choose $X$ empty seats such that all $X$ seats belong to the **same compartment**.

## Intuition & Mathematical Observation
1. **Compartment Mapping**: Each car has 54 seats. By analyzing the seat layout, we observe that for any compartment $c$ (where $c \in \{0, 1, \dots, 8\}$):
   - The first 4 seats are located at indices $4c, 4c+1, 4c+2, 4c+3$.
   - The last 2 seats are located at indices $52-2c$ and $53-2c$.
2. **Counting**: For every compartment in every car, we count the number of available seats (where the character is '0'). Let this count be $f$.
3. **Combinatorics**: If a compartment has $f$ free seats, the number of ways to choose $X$ seats from it is given by the binomial coefficient $\binom{f}{X}$.
4. **Aggregation**: The total number of ways is the sum of $\binom{f}{X}$ calculated for every compartment across all $N$ cars. Since $X$ is small (at most 6), we can compute $\binom{f}{X}$ using a simple function or precomputed values.

## Complexity Analysis
- **Time Complexity**: $O(N \times 9)$, where $N$ is the number of cars. Since the number of compartments per car is constant (9), this simplifies to $O(N)$.
- **Space Complexity**: $O(1)$ (excluding the input string storage), as we only store a few variables to track the counts and the total sum.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each car has 54 seats, divided into 9 compartments of 6 seats each.
 * For each compartment, we count the number of free seats (zeros).
 * If a compartment has 'f' free seats, the number of ways to choose X seats is C(f, X).
 * We sum these values across all 9 compartments for all N cars.
 */

long long nCr(int n, int r) {
    if (r < 0 || r > n) return 0;
    if (r == 0 || r == n) return 1;
    if (r > n / 2) r = n - r;
    long long res = 1;
    for (int i = 1; i <= r; ++i) {
        res = res * (n - i + 1) / i;
    }
    return res;
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, N;
    if (!(cin >> X >> N)) return 0;

    long long total_ways = 0;

    for (int i = 0; i < N; ++i) {
        string s;
        cin >> s;
        
        // There are 9 compartments per car
        for (int c = 0; c < 9; ++c) {
            int free_count = 0;
            
            // Indices for compartment c (0-indexed):
            // 4 seats at the beginning: 4*c, 4*c+1, 4*c+2, 4*c+3
            // 2 seats at the end: 52-2*c, 53-2*c
            int indices[6] = {4 * c, 4 * c + 1, 4 * c + 2, 4 * c + 3, 52 - 2 * c, 53 - 2 * c};
            
            for (int j = 0; j < 6; ++j) {
                if (s[indices[j]] == '0') {
                    free_count++;
                }
            }
            
            // Add combinations for this compartment to the total
            total_ways += nCr(free_count, X);
        }
    }

    cout << total_ways << "\n";

    return 0;
}
```