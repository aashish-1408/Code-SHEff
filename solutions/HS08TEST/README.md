# [ATM (HS08TEST)](https://www.codechef.com/problems/HS08TEST)

- **Difficulty Rating**: 460
- **Solved in**: 1 attempt(s)

## Problem Summary
The objective is to simulate a simple ATM transaction. Given a withdrawal amount $X$ and an initial account balance $Y$, we must perform the withdrawal only if:
1. The withdrawal amount $X$ is a multiple of 5.
2. The account balance $Y$ is sufficient to cover the withdrawal amount plus a bank transaction fee of $0.50$ (i.e., $X + 0.50 \le Y$).

If these conditions are met, the new balance is $Y - X - 0.50$. Otherwise, the balance remains unchanged. The final balance must be printed with exactly two decimal places.

## Intuition & Mathematical Observation
- **Condition 1**: We can check if $X$ is a multiple of 5 using the modulo operator: `x % 5 == 0`.
- **Condition 2**: We compare the total cost $(X + 0.50)$ against the current balance $Y$. Note that $X$ is an integer, but $Y$ is a floating-point number, so we perform the comparison using `double` precision.
- **Formatting**: To ensure the output meets the requirement of two decimal places, we use `fixed` and `setprecision(2)` from the `<iomanip>` library.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a constant number of arithmetic operations and comparisons regardless of the input size.
- **Space Complexity**: $O(1)$ — We only use a fixed amount of memory to store the variables $X$ and $Y$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: ATM
 * Logic:
 * 1. Check if the withdrawal amount X is a multiple of 5.
 * 2. Check if the balance Y is sufficient to cover (X + 0.50).
 * 3. If both conditions are met, subtract (X + 0.50) from Y.
 * 4. Otherwise, print the original balance Y.
 * 5. Format the output to 2 decimal places.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    double y;

    // Read withdrawal amount and initial balance
    if (!(cin >> x >> y)) return 0;

    // Check if withdrawal amount is a multiple of 5
    // and if the balance is sufficient (X + 0.50 <= Y)
    if (x % 5 == 0 && (double)x + 0.50 <= y) {
        y = y - (double)x - 0.50;
    }

    // Output the result formatted to 2 decimal places
    cout << fixed << setprecision(2) << y << "\n";

    return 0;
}
```