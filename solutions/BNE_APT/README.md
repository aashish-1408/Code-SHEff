# [Bone Appetit (BNE_APT)](https://www.codechef.com/problems/BNE_APT)

- **Difficulty Rating**: 280
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to calculate the total number of treats required for a group of dogs and people. We are given:
- $N$: The number of people.
- $M$: The number of dogs.
- $X$: The number of treats each person gets.
- $Y$: The number of treats each dog gets.

We need to output the total number of treats, which is the sum of treats given to all people ($N \times X$) and all dogs ($M \times Y$).

## Intuition & Mathematical Observation
The problem is a straightforward arithmetic calculation. Since each person receives $X$ treats, the total for people is $N \times X$. Similarly, since each dog receives $Y$ treats, the total for dogs is $M \times Y$. The final answer is simply the sum of these two products:
$$\text{Total Treats} = (N \times X) + (M \times Y)$$

Given the constraints ($N, M \le 100$ and $X, Y \le 1000$), the maximum possible result is $200,000$. This value fits well within a standard 32-bit integer, though using `long long` is a safe practice in competitive programming to avoid potential overflow in similar problems.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a constant number of arithmetic operations regardless of the input size.
- **Space Complexity**: $O(1)$ — We only use a few variables to store the input and the result, requiring constant extra space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Bone Appetit
 * The total number of treats is calculated as (N * X) + (M * Y).
 * Given constraints: N, M <= 100 and X, Y <= 1000.
 * The maximum possible value is (100 * 1000) + (100 * 1000) = 200,000.
 * This fits comfortably within a standard 32-bit integer, but using long long
 * is good practice to prevent overflow in competitive programming.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long N, M;
    long long X, Y;

    // Reading input as per problem description
    if (!(cin >> N >> M)) return 0;
    if (!(cin >> X >> Y)) return 0;

    // Calculating total treats
    long long total_treats = (N * X) + (M * Y);

    // Output the result
    cout << total_treats << "\n";

    return 0;
}
```