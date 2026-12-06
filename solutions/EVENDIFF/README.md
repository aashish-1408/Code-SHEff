# [Even Differences (EVENDIFF)](https://www.codechef.com/problems/EVENDIFF)

- **Difficulty Rating**: -1
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array of $N$ integers, we want to make the difference between every pair of elements in the array even. We are allowed to perform an operation where we add 1 to any element in the array. We need to find the minimum number of operations required to satisfy the condition.

## Intuition & Mathematical Observation
The core of the problem lies in the property of parity:
1. The difference between two numbers $(a_i - a_j)$ is **even** if and only if $a_i$ and $a_j$ have the **same parity** (both are even or both are odd).
2. If $a_i$ and $a_j$ have different parities, their difference is odd.
3. Therefore, for all pairwise differences to be even, every element in the array must have the same parity.

We have two strategies to achieve this:
* **Strategy 1: Make all elements even.** We must change every odd number to an even number. The cost is equal to the count of odd numbers in the array.
* **Strategy 2: Make all elements odd.** We must change every even number to an odd number. The cost is equal to the count of even numbers in the array.

Since we want the minimum operations, the answer is simply $\min(\text{count of even numbers}, \text{count of odd numbers})$.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of elements in the array, as we iterate through the array exactly once.
- **Space Complexity**: $O(1)$, as we only store the counts of even and odd numbers regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The condition that all pairwise differences (a_i - a_j) are even is equivalent to saying 
 * that all numbers in the array must have the same parity (all even or all odd).
 * 
 * If we have an array, we can change the parity of any element by performing 1 operation 
 * (adding 1). Adding 1 to an even number makes it odd, and adding 1 to an odd number 
 * makes it even.
 * 
 * To make all elements have the same parity, we have two choices:
 * 1. Make all elements even. This requires changing all current odd numbers to even.
 *    The cost is the count of odd numbers in the original array.
 * 2. Make all elements odd. This requires changing all current even numbers to odd.
 *    The cost is the count of even numbers in the original array.
 * 
 * The minimum operations required is simply min(count_even, count_odd).
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int count_even = 0;
    int count_odd = 0;
    
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a % 2 == 0) {
            count_even++;
        } else {
            count_odd++;
        }
    }
    
    // The minimum operations is the smaller of the two counts
    cout << min(count_even, count_odd) << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
```