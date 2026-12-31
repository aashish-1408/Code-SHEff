# [Chef and Masks (CMASKS)](https://www.codechef.com/problems/CMASKS)

- **Difficulty Rating**: 432
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef needs to purchase masks for 100 days. He has two options:
1. **Disposable Masks**: Cost $X$ per mask, where each mask lasts for 1 day.
2. **Cloth Masks**: Cost $Y$ per mask, where each mask lasts for 10 days.

We need to determine which option is cheaper. If both options result in the same total cost, Chef prefers the **Cloth** masks.

## Intuition & Mathematical Observation
To compare the two options over a period of 100 days:
* **Disposable Cost**: Since 1 mask lasts 1 day, Chef needs 100 masks.
  $$\text{Total Cost} = 100 \times X$$
* **Cloth Cost**: Since 1 mask lasts 10 days, Chef needs $100 / 10 = 10$ masks.
  $$\text{Total Cost} = 10 \times Y$$

**Decision Logic**:
* If $(10 \times Y) \le (100 \times X)$, the Cloth masks are either cheaper or equal in price, so we output `CLOTH`.
* Otherwise, the Disposable masks are cheaper, so we output `DISPOSABLE`.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case performs a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and calculated costs.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Disposable masks: Cost X per day, lasts 1 day. Total cost for 100 days = 100 * X.
 * Cloth masks: Cost Y per 10 days, lasts 10 days. Total cost for 100 days = (100 / 10) * Y = 10 * Y.
 * 
 * Decision logic:
 * If (10 * Y) <= (100 * X), Chef chooses CLOTH (due to eco-friendly tie-break).
 * Otherwise, Chef chooses DISPOSABLE.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        int cost_disposable = 100 * x;
        int cost_cloth = 10 * y;
        
        // If cost of cloth is less than or equal to disposable, choose CLOTH
        // The problem states: "In case there is a tie... choose the cloth masks"
        if (cost_cloth <= cost_disposable) {
            cout << "CLOTH" << "\n";
        } else {
            cout << "DISPOSABLE" << "\n";
        }
    }
    
    return 0;
}
```