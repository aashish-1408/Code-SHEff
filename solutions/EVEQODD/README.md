# [Even Equal Odd (EVEQODD)](https://www.codechef.com/problems/EVEQODD)

- **Difficulty Rating**: 1363
- **Solved in**: 3 attempt(s)

## Problem Summary
Given an array of $2N$ integers, we want to make the number of even integers equal to the number of odd integers (i.e., exactly $N$ even and $N$ odd). We have two allowed operations:
1. Divide an even number by 2 (can be done multiple times until it becomes odd).
2. Multiply an odd number by 2 (can be done once to make it even).

We need to find the minimum number of operations required to reach the target state.

## Intuition & Mathematical Observation
The problem boils down to balancing the count of even and odd numbers. Let `cnt_even` be the initial count of even numbers.

1. **If `cnt_even == N`**: The array is already balanced. Operations required: **0**.
2. **If `cnt_even > N`**: We have too many even numbers. We must convert `(cnt_even - N)` even numbers into odd numbers. To minimize operations, we should greedily choose the even numbers that require the fewest divisions by 2 to become odd. We store the number of divisions required for each even number, sort them, and pick the smallest `(cnt_even - N)` values.
3. **If `cnt_even < N`**: We have too many odd numbers. We must convert `(N - cnt_even)` odd numbers into even numbers. Since multiplying any odd number by 2 makes it even in exactly **1 operation**, we simply need `(N - cnt_even)` operations.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ per test case.
  - Counting even numbers and calculating division counts takes $O(N \log(\max A_i))$.
  - Sorting the `even_div_counts` vector takes $O(N \log N)$.
- **Space Complexity**: $O(N)$ to store the division counts of the even numbers.

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * Total elements = 2*N. Target = N even, N odd.
 * 
 * Case 1: cnt_even == N -> 0 operations.
 * Case 2: cnt_even > N -> Convert (cnt_even - N) evens to odds (greedy approach).
 * Case 3: cnt_even < N -> Convert (N - cnt_even) odds to evens (1 op each).
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    int total = 2 * N;
    int cnt_even = 0;
    vector<int> even_div_counts;
    
    for (int i = 0; i < total; ++i) {
        int val;
        cin >> val;
        if (val % 2 == 0) {
            cnt_even++;
            int div_count = 0;
            // Count how many divisions are needed to make this even number odd
            while (val > 0 && (val % 2 == 0)) {
                val /= 2;
                div_count++;
            }
            even_div_counts.push_back(div_count);
        }
    }

    if (cnt_even == N) {
        cout << 0 << "\n";
    } else if (cnt_even > N) {
        int needed = cnt_even - N;
        // Sort to pick the even numbers that require the fewest divisions
        sort(even_div_counts.begin(), even_div_counts.end());
        long long ops = 0;
        for (int i = 0; i < needed; ++i) {
            ops += even_div_counts[i];
        }
        cout << ops << "\n";
    } else {
        // cnt_even < N, we need (N - cnt_even) more evens.
        // Each odd number takes exactly 1 operation to become even.
        cout << (N - cnt_even) << "\n";
    }
}

int main() {
    // Optimize I/O operations for speed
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