# [Simple Sorting (TSORT)](https://www.codechef.com/problems/TSORT)

- **Difficulty Rating**: 420
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to take an input of $N$ integers and output them in non-decreasing (sorted) order. Given that $N$ can be as large as $10^6$, the solution must be highly efficient in terms of both I/O operations and sorting algorithm performance.

## Intuition & Mathematical Observation
The constraints state that $N \le 10^6$ and the values of the elements are also $\le 10^6$. 
1. **Sorting Algorithm**: Standard library sorting functions like `std::sort` in C++ implement Introsort, which has a worst-case time complexity of $O(N \log N)$. For $N = 10^6$, $N \log N \approx 2 \times 10^7$ operations, which comfortably fits within the 3-second time limit.
2. **I/O Bottleneck**: The primary challenge in this problem is not the sorting itself, but the sheer volume of input and output. Using standard `cin` and `cout` without optimization will likely result in a Time Limit Exceeded (TLE) error. Therefore, disabling synchronization between C and C++ standard streams (`ios_base::sync_with_stdio(false); cin.tie(NULL);`) is mandatory.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$, where $N$ is the number of elements. This is due to the `std::sort` function.
- **Space Complexity**: $O(N)$, as we need to store the $N$ integers in a vector to sort them.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: TSORT (Simple Sorting)
 * Constraints: N <= 10^6, elements <= 10^6.
 * Approach: Since the range of elements is small (0 to 10^6), 
 * we can use a counting sort approach or simply use std::sort.
 * Given the time limit of 3s and N=10^6, std::sort (O(N log N)) 
 * is efficient enough if fast I/O is used.
 */

int main() {
    // Fast I/O is critical for N = 10^6
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    // Using a vector to store the numbers
    vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Sort the array in non-decreasing order
    sort(arr.begin(), arr.end());

    // Print the sorted elements
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << "\n";
    }

    return 0;
}
```