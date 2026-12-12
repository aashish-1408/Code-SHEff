# [Pyramid of Bricks (BSEX02)](https://www.codechef.com/problems/BSEX02)

- **Difficulty Rating**: 1250
- **Solved in**: 1 attempt(s)

## Problem Summary
Given $N$ bricks, we need to construct a pyramid where the $i$-th layer (from the top) contains $i$ bricks. We want to find the maximum number of complete layers $k$ that can be built using at most $N$ bricks.

## Intuition & Mathematical Observation
The total number of bricks required to build $k$ layers is the sum of the first $k$ natural numbers:
$$S = 1 + 2 + 3 + \dots + k = \frac{k(k + 1)}{2}$$

We are looking for the largest integer $k$ such that:
$$\frac{k(k + 1)}{2} \le N$$

Since $N$ can be up to $10^9$, we can estimate $k$ by solving $k^2 \approx 2N$. For $N = 10^9$, $k \approx \sqrt{2 \times 10^9} \approx 44,721$. Given this relatively small range, we can efficiently find the optimal $k$ using **Binary Search** on the answer space $[0, 200,000]$. Binary search is preferred over the quadratic formula to avoid potential floating-point precision issues with `sqrt()`.

## Complexity Analysis
- **Time Complexity**: $O(T \log(\sqrt{N}))$, where $T$ is the number of test cases. Since the search space is constant (up to 200,000), the binary search takes roughly $O(\log(200,000)) \approx 18$ operations per test case.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and search bounds.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The number of bricks required for k layers is the sum of the first k integers:
 * S = 1 + 2 + 3 + ... + k = k * (k + 1) / 2
 * We are given N bricks and need to find the largest integer k such that:
 * k * (k + 1) / 2 <= N
 */

void solve() {
    long long n;
    cin >> n;

    // Binary search range: 0 to 200,000 is sufficient for N up to 10^9
    long long low = 0, high = 200000; 
    long long ans = 0;

    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (mid * (mid + 1) / 2 <= n) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    cout << ans << "\n";
}

int main() {
    // Fast I/O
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