# [Chef and Candies (CHEFCAND)](https://www.codechef.com/problems/CHEFCAND)

- **Difficulty Rating**: 570
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs a total of $N$ candies. He currently possesses $X$ candies. If he has fewer than $N$ candies, he must purchase additional packets to make up the difference. Each packet contains exactly 4 candies. The goal is to determine the minimum number of packets Chef needs to buy to have at least $N$ candies.

## Intuition & Mathematical Observation
1. **Case 1 ($X \ge N$):** If Chef already has enough candies, he needs to buy 0 packets.
2. **Case 2 ($X < N$):** If Chef has fewer than $N$ candies, he needs $N - X$ additional candies.
3. **Calculating Packets:** Since each packet contains 4 candies, we need to find the smallest integer $k$ such that $4 \times k \ge (N - X)$. This is equivalent to calculating $\lceil \frac{N - X}{4} \rceil$.
4. **Integer Arithmetic Trick:** In programming, the ceiling division $\lceil \frac{a}{b} \rceil$ can be efficiently calculated using integer division as `(a + b - 1) / b`. Applying this to our problem, the number of packets is `(needed + 3) / 4`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we only perform basic arithmetic operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef needs N candies. He has X candies.
 * If X >= N, he needs 0 packets.
 * If X < N, he needs (N - X) more candies.
 * Since each packet contains 4 candies, he needs to buy ceil((N - X) / 4) packets.
 * Using integer arithmetic, ceil(a / b) can be calculated as (a + b - 1) / b.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long n, x;
        cin >> n >> x;

        if (x >= n) {
            cout << 0 << "\n";
        } else {
            long long needed = n - x;
            // Calculate ceil(needed / 4)
            long long packets = (needed + 3) / 4;
            cout << packets << "\n";
        }
    }

    return 0;
}
```