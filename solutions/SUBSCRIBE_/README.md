# [Subscriptions (SUBSCRIBE_)](https://www.codechef.com/problems/SUBSCRIBE_)

- **Difficulty Rating**: 504
- **Solved in**: 1 attempt(s)

## Problem Summary
A group of $N$ friends wants to watch a show. Each subscription allows exactly 6 people to watch. If each subscription costs $X$ rupees, we need to calculate the minimum total cost required to ensure all $N$ friends can watch the show.

## Intuition & Mathematical Observation
The core of the problem is to determine how many subscriptions are required to cover $N$ people. Since each subscription covers 6 people, we need to calculate $\lceil N / 6 \rceil$ (the ceiling of $N$ divided by 6).

In integer arithmetic, the ceiling division $\lceil a / b \rceil$ can be efficiently calculated using the formula:
$$\text{result} = (a + b - 1) / b$$
Applying this to our problem where $b = 6$:
$$\text{subscriptions} = (N + 5) / 6$$

Once we have the number of subscriptions, the total cost is simply:
$$\text{Total Cost} = \text{subscriptions} \times X$$

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculation involves only basic arithmetic operations. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Each subscription covers 6 people.
 * To cover N people, we need ceil(N / 6) subscriptions.
 * Using integer arithmetic, ceil(N / 6) can be calculated as (N + 5) / 6.
 * The total cost is then (number of subscriptions) * X.
 * 
 * Constraints:
 * N <= 100, X <= 1000.
 * Max cost = ceil(100/6) * 1000 = 17 * 1000 = 17000.
 * This fits well within a standard 32-bit integer, but we use long long 
 * as a best practice for competitive programming.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, x;
        cin >> n >> x;

        // Calculate number of subscriptions needed using ceiling division
        // (n + 6 - 1) / 6 is the standard way to perform ceil(n/6) with integers
        long long subscriptions = (n + 5) / 6;
        
        // Calculate total cost
        long long total_cost = subscriptions * x;
        
        cout << total_cost << "\n";
    }

    return 0;
}
```