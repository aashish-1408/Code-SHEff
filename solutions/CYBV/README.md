# [The Begining Era Of Cyberverse (CYBV)](https://www.codechef.com/problems/CYBV)

- **Difficulty Rating**: 964
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ cyborgs and $K$ weapons. The weapons must be distributed such that the difference between the maximum and minimum number of weapons held by any two cyborgs is at most 1. We need to find the minimum number of weapons any cyborg possesses.

## Intuition & Mathematical Observation
To satisfy the condition that the difference between the maximum and minimum number of weapons is at most 1, every cyborg must have either $X$ or $X+1$ weapons.

Let:
- $a$ be the number of cyborgs with $X$ weapons.
- $b$ be the number of cyborgs with $X+1$ weapons.

We have the following system of equations:
1. $a + b = N$
2. $a \cdot X + b \cdot (X + 1) = K$

Substituting $a = N - b$ into the second equation:
$(N - b) \cdot X + b \cdot X + b = K$
$N \cdot X - b \cdot X + b \cdot X + b = K$
$N \cdot X + b = K$

Since $0 \le b < N$ (as $b$ represents the count of cyborgs receiving the extra weapon), we can see that $N \cdot X \le K < N \cdot (X + 1)$. Dividing by $N$, we get $X \le \frac{K}{N} < X + 1$. 

Thus, the minimum number of weapons $X$ is simply the result of integer division: **$X = \lfloor K / N \rfloor$**.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution involves a single division operation. Total time complexity is $O(T)$, where $T$ is the number of test cases.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We have N cyborgs and K weapons.
 * The rule states that the difference between the maximum and minimum number of weapons 
 * any two cyborgs have must be <= 1.
 * This means every cyborg will have either X or X+1 weapons.
 * 
 * Mathematical derivation shows that the minimum number of weapons X 
 * is equal to floor(K / N).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        
        // The minimum number of weapons is simply the integer division of K by N.
        long long result = k / n;
        cout << result << "\n";
    }

    return 0;
}
```