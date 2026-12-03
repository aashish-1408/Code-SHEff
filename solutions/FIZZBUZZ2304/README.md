# [Playing with OR (FIZZBUZZ2304)](https://www.codechef.com/problems/FIZZBUZZ2304)

- **Difficulty Rating**: 1365
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an array $A$ of $N$ integers, we need to find the number of subarrays of length $K$ such that the bitwise OR of all elements in the subarray is odd.

## Intuition & Mathematical Observation
The key to this problem lies in the property of the bitwise OR operation regarding the least significant bit (LSB):
1. A number is **odd** if its LSB is $1$.
2. The bitwise OR of a set of numbers will have its LSB as $1$ if and only if **at least one** of the numbers in the set is odd.
3. Conversely, the bitwise OR will be **even** if and only if **all** numbers in the subarray are even.

Instead of counting subarrays with an odd OR directly, it is easier to use the complement:
$$\text{Result} = (\text{Total subarrays of length } K) - (\text{Subarrays of length } K \text{ containing only even numbers})$$

- **Total subarrays**: There are $N - K + 1$ subarrays of length $K$.
- **Even-only subarrays**: We identify contiguous segments of even numbers. If a segment consists of $L$ consecutive even numbers, the number of subarrays of length $K$ that can be formed within this segment is $\max(0, L - K + 1)$. We sum these values for all such segments to get the total count of "even-only" subarrays.

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the number of elements in the array. We iterate through the array exactly once to identify streaks of even numbers.
- **Space Complexity**: $O(N)$ to store the input array (or $O(1)$ if we process the input stream on the fly).

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A bitwise OR of a set of numbers is odd if and only if at least one of the numbers 
 * in the set is odd. 
 * 
 * If all numbers in a subarray are even, their bitwise OR will be even.
 * If at least one number in the subarray is odd, the bitwise OR will be odd.
 * 
 * Strategy:
 * Count = (Total subarrays of length K) - (Subarrays of length K with only even numbers).
 */

void solve() {
    int N, K;
    cin >> N >> K;
    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    long long total_subarrays = (long long)N - K + 1;
    long long even_only_subarrays = 0;

    int current_even_streak = 0;
    for (int i = 0; i < N; ++i) {
        if (A[i] % 2 == 0) {
            current_even_streak++;
        } else {
            // When we hit an odd number, calculate subarrays from the previous even streak
            if (current_even_streak >= K) {
                even_only_subarrays += (current_even_streak - K + 1);
            }
            current_even_streak = 0;
        }
    }
    // Final check for the last streak if the array ends with even numbers
    if (current_even_streak >= K) {
        even_only_subarrays += (current_even_streak - K + 1);
    }

    cout << total_subarrays - even_only_subarrays << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```