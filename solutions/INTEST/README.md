# [Enormous Input Test (INTEST)](https://www.codechef.com/problems/INTEST)

- **Difficulty Rating**: 420
- **Solved in**: 1 attempt(s)

## Problem Summary
The objective is to read $n$ integers from the input and determine how many of them are divisible by a given integer $k$. The constraints specify that $n$ can be as large as $10^7$, making the efficiency of input processing the primary challenge of this problem.

## Intuition & Mathematical Observation
The core logic is straightforward: for every integer $a_i$ in the input stream, we check if $a_i \pmod k == 0$. If the condition holds, we increment a counter.

However, because the input size is massive ($10^7$ integers), standard C++ I/O (`cin`/`cout`) can be too slow due to synchronization with C-style I/O (`stdio`) and automatic flushing. To pass within the time limit, we must disable synchronization using `ios_base::sync_with_stdio(false)` and untie `cin` from `cout` using `cin.tie(NULL)`. This allows the program to handle the large volume of data efficiently.

## Complexity Analysis
- **Time Complexity**: $O(n)$, where $n$ is the number of integers to process. We perform a constant time modulo operation for each input.
- **Space Complexity**: $O(1)$, as we only store a few variables (`n`, `k`, `a`, `count`) regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Enormous Input Test (INTEST)
 * The problem requires reading up to 10^7 integers and checking divisibility by K.
 * Given the large input size (10^7), fast I/O is mandatory to stay within the 8s time limit.
 * Using ios_base::sync_with_stdio(false) and cin.tie(NULL) is sufficient for C++ cin/cout.
 */

int main() {
    // Optimize standard I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long k;
    
    // Read N (number of inputs) and K (divisor)
    if (!(cin >> n >> k)) return 0;

    int count = 0;
    long long a;

    // Process each of the N integers
    for (int i = 0; i < n; ++i) {
        cin >> a;
        // Check divisibility by K
        if (a % k == 0) {
            count++;
        }
    }

    // Output the final count
    cout << count << "\n";

    return 0;
}
```