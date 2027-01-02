# [Sum OR Difference (DIFFSUM)](https://www.codechef.com/problems/DIFFSUM)

- **Difficulty Rating**: 749
- **Solved in**: 1 attempt(s)

## Problem Summary
Given two integers $N_1$ and $N_2$, the task is to perform a simple conditional operation:
- If $N_1 > N_2$, calculate and output the difference ($N_1 - N_2$).
- Otherwise (if $N_1 \le N_2$), calculate and output the sum ($N_1 + N_2$).

## Intuition & Mathematical Observation
The problem is a straightforward implementation of conditional logic. Since the constraints on the input values are small ($-1000$ to $1000$), there is no risk of integer overflow when performing addition or subtraction. 

The logic can be summarized as:
$$
\text{Result} = 
\begin{cases} 
N_1 - N_2 & \text{if } N_1 > N_2 \\
N_1 + N_2 & \text{if } N_1 \le N_2 
\end{cases}
$$

By using a simple `if-else` statement, we can evaluate the condition and print the result directly.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a constant number of arithmetic operations and comparisons regardless of the input values.
- **Space Complexity**: $O(1)$ — We only use a fixed amount of memory to store the two input integers.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Sum OR Difference
 * Logic:
 * If N1 > N2, output N1 - N2.
 * Otherwise, output N1 + N2.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n1, n2;
    
    // Read the two input integers
    if (cin >> n1 >> n2) {
        // Apply the conditional logic as per problem requirements
        if (n1 > n2) {
            cout << (n1 - n2) << "\n";
        } else {
            cout << (n1 + n2) << "\n";
        }
    }

    return 0;
}
```