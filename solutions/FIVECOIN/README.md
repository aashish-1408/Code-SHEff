# [Exact Change (FIVECOIN)](https://www.codechef.com/problems/FIVECOIN)

- **Difficulty Rating**: 322
- **Solved in**: 2 attempt(s)

## Problem Summary
The goal is to pay an amount of $N$ rupees using the minimum number of coins possible. You are allowed to use at most one 5-rupee coin, and an unlimited number of 1-rupee coins.

## Intuition & Mathematical Observation
To minimize the total number of coins, we should prioritize using the coin with the highest denomination (the 5-rupee coin) whenever possible.

1.  **Case 1: $N \ge 5$**
    Since we want to minimize the count, we use the 5-rupee coin once. This covers 5 units of the total $N$. The remaining amount, $N - 5$, must be covered by 1-rupee coins.
    *   Total coins = $1 (\text{for the 5-rupee coin}) + (N - 5) (\text{for the 1-rupee coins}) = N - 4$.

2.  **Case 2: $N < 5$**
    We cannot use the 5-rupee coin because it would exceed the required amount $N$. Therefore, we must pay the entire amount using 1-rupee coins.
    *   Total coins = $N$.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution involves a simple conditional check and basic arithmetic, which executes in constant time regardless of the input size.
- **Space Complexity**: $O(1)$ — We only use a single integer variable to store the input, requiring constant auxiliary space.

## Solution Code

```cpp
#include <iostream>

/**
 * Problem Analysis:
 * We need to pay N rupees using at most one 5-rupee coin and unlimited 1-rupee coins.
 * To minimize the number of coins:
 * 1. If N >= 5, we use the 5-rupee coin once. The remaining amount (N - 5) 
 *    must be paid using 1-rupee coins. Total coins = 1 + (N - 5).
 * 2. If N < 5, we cannot use the 5-rupee coin. Total coins = N.
 */

int main() {
    // Fast I/O
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int N;
    if (std::cin >> N) {
        if (N >= 5) {
            // Use one 5-rupee coin and (N-5) 1-rupee coins
            std::cout << 1 + (N - 5) << std::endl;
        } else {
            // Use only 1-rupee coins
            std::cout << N << std::endl;
        }
    }

    return 0;
}
```