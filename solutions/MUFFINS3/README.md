# [Packaging Cupcakes (MUFFINS3)](https://www.codechef.com/problems/MUFFINS3)

- **Difficulty Rating**: 1023
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $N$ cupcakes and wants to package them into a package of size $A$ (where $1 \le A \le N$). After packaging, the remaining cupcakes are given by $N \pmod A$. The goal is to find the package size $A$ that maximizes the number of leftover cupcakes.

## Intuition & Mathematical Observation
To maximize the remainder $N \pmod A$, we need to analyze the behavior of the modulo operator:

1. If we choose $A = N$, the remainder is $0$.
2. If we choose $A = 1$, the remainder is $0$.
3. For any $A > \frac{N}{2}$, the remainder $N \pmod A$ is simply $N - A$. 
   - To maximize $N - A$, we need to make $A$ as small as possible while keeping $A > \frac{N}{2}$.
   - The smallest integer $A$ greater than $\frac{N}{2}$ is $\lfloor \frac{N}{2} \rfloor + 1$.

**Example Walkthrough ($N=5$):**
- $A=1: 5 \pmod 1 = 0$
- $A=2: 5 \pmod 2 = 1$
- $A=3: 5 \pmod 3 = 2$
- $A=4: 5 \pmod 4 = 1$
- $A=5: 5 \pmod 5 = 0$
- The maximum remainder is $2$, achieved at $A = \lfloor 5/2 \rfloor + 1 = 3$.

This logic holds for all $N \ge 2$. Thus, the optimal package size is always $\frac{N}{2} + 1$.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case is solved in $O(1)$ time using a simple arithmetic operation.
- **Space Complexity**: $O(1)$, as we only use a constant amount of extra space regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We want to maximize N % A.
 * For any A > N/2, N % A = N - A.
 * To maximize N - A, we minimize A such that A > N/2.
 * The smallest integer A > N/2 is (N/2) + 1.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;
        
        // The optimal package size is N/2 + 1
        cout << (n / 2) + 1 << "\n";
    }

    return 0;
}
```