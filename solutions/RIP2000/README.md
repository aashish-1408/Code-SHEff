# [2000 (RIP2000)](https://www.codechef.com/problems/RIP2000)

- **Difficulty Rating**: 284
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef has $N$ notes of Rs. 2000. We need to determine how many notes of Rs. 500 are required to make the exact same total amount of money.

## Intuition & Mathematical Observation
To solve this, we first calculate the total amount of money Chef has:
$$\text{Total Amount} = N \times 2000$$

We want to find the number of Rs. 500 notes ($X$) that equal this total:
$$X \times 500 = N \times 2000$$

By isolating $X$:
$$X = \frac{N \times 2000}{500}$$
$$X = N \times 4$$

Thus, for every Rs. 2000 note, Chef can exchange it for exactly 4 notes of Rs. 500. We simply multiply the input $N$ by 4 to get the answer.

## Complexity Analysis
- **Time Complexity**: $O(1)$ because the solution involves a single constant-time arithmetic multiplication.
- **Space Complexity**: $O(1)$ as we only use a single variable to store the input and the result.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N notes of Rs. 2000.
 * Total amount = N * 2000.
 * We need to find how many Rs. 500 notes are equivalent to this total amount.
 * Let X be the number of Rs. 500 notes.
 * X * 500 = N * 2000
 * X = (N * 2000) / 500
 * X = N * 4
 * 
 * Constraints: 1 <= N <= 100.
 * The result will be at most 400, which fits in a standard integer.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    // Read the number of Rs. 2000 notes
    if (cin >> N) {
        // Calculate equivalent Rs. 500 notes
        long long result = (long long)N * 4;
        cout << result << "\n";
    }

    return 0;
}
```