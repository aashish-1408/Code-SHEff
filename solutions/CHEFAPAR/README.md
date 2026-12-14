# [Chef and His Apartment Dues (CHEFAPAR)](https://www.codechef.com/problems/CHEFAPAR)

- **Difficulty Rating**: 1238
- **Solved in**: 2 attempt(s)

## Problem Summary
Chef lives in an apartment complex where he must pay a maintenance fee of 1000 per month. If he fails to pay for a month (represented by `0`), he incurs a fine. Specifically:
1. He must pay the 1000 fee for every month he missed.
2. Once he misses a payment, every month from that first missed payment until the end of the $N$ months incurs an additional fine of 100 per month.

The goal is to calculate the total amount Chef owes.

## Intuition & Mathematical Observation
The total cost consists of two components:
1. **Maintenance Fees**: Since each missed month (represented by `0`) costs 1000, we simply count the total number of zeros in the input array and multiply by 1000.
2. **Fines**: The problem states that once a payment is missed, all subsequent months are considered late. This means if the first `0` occurs at index `i` (0-indexed), every month from `i` to `N-1` is subject to a 100 fine.
   - The number of months from the first missed payment to the end is `(N - first_zero_index)`.
   - Total fine = `(N - first_zero_index) * 100`.

If no payments were missed (no `0`s in the input), the total cost is `0`.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of months. We iterate through the input array exactly once.
- **Space Complexity**: $O(1)$, as we only store a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem Analysis:
 * - Maintenance fee: 1000 per month.
 * - Fine: 100 per month, starting from the first month that wasn't paid on time.
 * - If a month is 0, it's an unpaid maintenance fee (1000).
 * - Once a 0 is encountered, all subsequent months are effectively late, 
 *   incurring a 100 fine each.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int unpaid_count = 0;
    bool first_zero_found = false;
    int first_zero_index = -1;
    
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        if (val == 0) {
            unpaid_count++;
            if (!first_zero_found) {
                first_zero_index = i;
                first_zero_found = true;
            }
        }
    }

    if (!first_zero_found) {
        cout << 0 << "\n";
    } else {
        // Maintenance: 1000 for every month not paid
        long long maintenance_due = (long long)unpaid_count * 1000;
        // Fines: 100 for every month from the first missed payment to the end
        long long fines_due = (long long)(n - first_zero_index) * 100;
        cout << maintenance_due + fines_due << "\n";
    }
}

int main() {
    // Optimize I/O operations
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