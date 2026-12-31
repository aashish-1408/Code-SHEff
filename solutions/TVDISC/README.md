# [TV Discount (TVDISC)](https://www.codechef.com/problems/TVDISC)

- **Difficulty Rating**: 447
- **Solved in**: 2 attempt(s)

## Problem Summary
The problem asks us to compare the final prices of two different TVs after applying their respective discounts. 
- The first TV has an initial price of $A$ and a discount of $C$, resulting in a final price of $(A - C)$.
- The second TV has an initial price of $B$ and a discount of $D$, resulting in a final price of $(B - D)$.

We need to determine which TV is cheaper. If the first is cheaper, output "First". If the second is cheaper, output "Second". If both prices are equal, output "Any".

## Intuition & Mathematical Observation
The logic is straightforward:
1. Calculate the final price of the first TV: $P_1 = A - C$.
2. Calculate the final price of the second TV: $P_2 = B - D$.
3. Compare $P_1$ and $P_2$:
   - If $P_1 < P_2$, the first TV is the better deal.
   - If $P_2 < P_1$, the second TV is the better deal.
   - If $P_1 = P_2$, both TVs cost the same.

Since the constraints are small and the operations are basic arithmetic, this approach is optimal.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations and comparisons.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and calculated prices.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem: TVDISC
 * The logic compares (A - C) and (B - D).
 * Time Complexity: O(T)
 * Space Complexity: O(1)
 */

void solve() {
    int a, b, c, d;
    if (!(cin >> a >> b >> c >> d)) return;
    
    int price1 = a - c;
    int price2 = b - d;
    
    if (price1 < price2) {
        cout << "First" << "\n";
    } else if (price2 < price1) {
        cout << "Second" << "\n";
    } else {
        cout << "Any" << "\n";
    }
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