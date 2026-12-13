# [Difference is GCD (DIFFGCD)](https://www.codechef.com/problems/DIFFGCD)

- **Difficulty Rating**: 1345
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, we need to find the number of pairs $(X, Y)$ such that $1 \le X < Y \le N$ and $\gcd(X, Y) = Y - X$.

## Intuition & Mathematical Observation
Let $g = \gcd(X, Y)$. The problem states $g = Y - X$, which implies $Y = X + g$.
Using the property of the greatest common divisor:
$$\gcd(X, Y) = \gcd(X, X + g) = \gcd(X, g)$$
Since we defined $g = \gcd(X, Y)$, it must be that $g = \gcd(X, g)$. This confirms that $g$ must be a divisor of $X$.

Let $X = k \cdot g$ for some integer $k \ge 1$. Then:
$Y = X + g = (k + 1) \cdot g$

The condition $Y \le N$ implies $(k + 1) \cdot g \le N$, or $k + 1 \le \lfloor N/g \rfloor$.
Since $k \ge 1$, the number of possible values for $k$ for a fixed $g$ is $\lfloor N/g \rfloor - 1$.
The condition $\gcd(X, Y) = g$ becomes $\gcd(kg, (k+1)g) = g \cdot \gcd(k, k+1) = g \cdot 1 = g$, which is always true for any $k \ge 1$.

Thus, the total count is the sum of $(\lfloor N/g \rfloor - 1)$ for all possible values of $g$. Since $Y \ge 2g$ and $Y \le N$, the maximum value for $g$ is $\lfloor N/2 \rfloor$.
$$\text{Total Count} = \sum_{g=1}^{\lfloor N/2 \rfloor} \left( \lfloor N/g \rfloor - 1 \right)$$

To compute this efficiently, we use the **divisor summation technique** (also known as square root decomposition of the divisor sum), which allows us to calculate the sum in $O(\sqrt{N})$ time.

## Complexity Analysis
- **Time Complexity**: $O(\sqrt{N})$ per test case, as the divisor summation technique iterates through blocks of constant $\lfloor N/g \rfloor$ values.
- **Space Complexity**: $O(1)$, as we only use a few variables for calculation.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given 1 <= X < Y <= N and gcd(X, Y) = Y - X.
 * Let g = gcd(X, Y).
 * Then g = Y - X, which implies Y = X + g.
 * The condition gcd(X, Y) = g simplifies to gcd(X, g) = g, meaning g divides X.
 * Let X = k * g, then Y = (k + 1) * g.
 * For a fixed g, the number of valid k is floor(N/g) - 1.
 * Total count = sum_{g=1}^{floor(N/2)} (floor(N / g) - 1).
 */

void solve() {
    long long N;
    cin >> N;
    long long count = 0;
    
    // Calculate sum_{g=1}^{N/2} (floor(N/g) - 1) using O(sqrt(N)) block decomposition
    for (long long l = 1, r; l <= N / 2; l = r + 1) {
        r = N / (N / l);
        if (r > N / 2) r = N / 2;
        count += (r - l + 1) * ((N / l) - 1);
    }
    cout << count << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```