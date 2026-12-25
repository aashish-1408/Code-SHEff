# [Counting Words (CNTWRD)](https://www.codechef.com/problems/CNTWRD)

- **Difficulty Rating**: 296
- **Solved in**: 1 attempt(s)

## Problem Summary
Given a book with $N$ pages, where each page contains exactly $M$ words, calculate the total number of words in the book.

## Intuition & Mathematical Observation
The problem asks for the total count of items distributed uniformly across groups. Since there are $N$ pages and each page has $M$ words, the total number of words is simply the product of the number of pages and the words per page:
$$\text{Total Words} = N \times M$$

Given the constraints $1 \le N, M \le 100$, the maximum possible result is $10,000$. This fits comfortably within a standard 32-bit integer, though `long long` is used here as a best practice to ensure robustness against potential overflow in similar, larger-scale problems.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time multiplication operation $O(1)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and the result, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Counting Words (CNTWRD)
 * The total number of words in a book with N pages, where each page has M words,
 * is simply the product of N and M.
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= N <= 100
 * 1 <= M <= 100
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        long long n, m;
        if (cin >> n >> m) {
            // Calculate total words
            long long total_words = n * m;
            // Output the result followed by a newline
            cout << total_words << "\n";
        }
    }

    return 0;
}
```