# [Cooling Pies (COOLING)](https://www.codechef.com/problems/COOLING)

- **Difficulty Rating**: 1150
- **Solved in**: 2 attempt(s)

## Problem Summary
You are given $N$ pies, each with a specific weight, and $N$ cooling racks, each with a specific weight limit. A pie can only be placed on a rack if the rack's weight limit is greater than or equal to the pie's weight. The goal is to maximize the total number of pies that can be placed on the racks, with each rack holding at most one pie.

## Intuition & Mathematical Observation
To maximize the number of pies placed, we should use a **Greedy Strategy**:

1. **Sorting**: By sorting both the pies and the racks in non-decreasing order, we can make optimal local decisions.
2. **Matching**: We iterate through the sorted pies and try to fit the lightest available pie into the smallest available rack that can support it. 
    - If the current rack is too small for the current pie, that rack will also be too small for any subsequent (heavier) pies. Therefore, we discard the rack and move to the next one.
    - If the current rack can hold the pie, we "use" both the pie and the rack and move to the next pair.
3. **Two-Pointer Approach**: This allows us to process the sorted arrays in a single linear pass, ensuring we don't waste larger racks on smaller pies that could have been accommodated by smaller racks.

## Complexity Analysis
- **Time Complexity**: $O(N \log N)$ per test case. Sorting the arrays takes $O(N \log N)$, and the two-pointer traversal takes $O(N)$. Given $N \le 30$, this is highly efficient.
- **Space Complexity**: $O(N)$ to store the weights of the pies and the racks.

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * We have N pies and N racks. We want to maximize the number of pies placed.
 * Greedy Strategy:
 * 1. Sort both pies and racks in non-decreasing order.
 * 2. For each pie, starting from the lightest, try to place it on the smallest 
 *    available rack that can support its weight.
 * 
 * Complexity: O(N log N) per test case, which is well within limits for N=30.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    vector<int> pies(n), racks(n);
    for (int i = 0; i < n; ++i) cin >> pies[i];
    for (int i = 0; i < n; ++i) cin >> racks[i];

    sort(pies.begin(), pies.end());
    sort(racks.begin(), racks.end());

    int pie_idx = 0;
    int rack_idx = 0;
    int count = 0;

    // Two-pointer approach:
    // If the current pie fits in the current rack, we use the rack.
    // If it doesn't, the current rack is too small for this pie (and any larger pie),
    // so we discard the rack and try the next larger one.
    while (pie_idx < n && rack_idx < n) {
        if (pies[pie_idx] <= racks[rack_idx]) {
            count++;
            pie_idx++;
            rack_idx++;
        } else {
            rack_idx++;
        }
    }

    cout << count << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
```