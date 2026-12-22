# [CodeChef Learn Problem Solving (CCLEARN)](https://www.codechef.com/problems/CCLEARN)

- **Difficulty Rating**: 287
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to calculate the total number of courses available for a given number of programming languages $N$. We are told that for every single programming language, there are exactly 2 courses available. Given $N$, we need to output the total count of courses.

## Intuition & Mathematical Observation
The relationship between the number of languages and the number of courses is linear. Since each language contributes 2 courses, the total number of courses is simply the product of the number of languages and 2.

Mathematically, if $N$ is the number of languages, the total number of courses $C$ is:
$$C = N \times 2$$

Given the constraints ($1 \le N \le 100$), this calculation will easily fit within a standard integer type.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as we are performing a single multiplication operation.
- **Space Complexity**: $O(1)$, as we only use a single variable to store the input.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem states that for each language, there are 2 courses.
 * If there are N languages, the total number of courses is 2 * N.
 * Constraints: 1 <= N <= 100.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Read the number of languages N
    long long n;
    if (cin >> n) {
        // Output the total number of courses (2 * N)
        cout << (n * 2) << "\n";
    }

    return 0;
}
```