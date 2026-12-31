# [Four Tickets (FOURTICKETS)](https://www.codechef.com/problems/FOURTICKETS)

- **Difficulty Rating**: 302
- **Solved in**: 2 attempt(s)

## Problem Summary
The problem asks us to determine if a group of four people can afford to buy tickets for a movie. Given the cost of a single ticket $X$, we need to check if the total cost for four tickets (which is $4 \times X$) is less than or equal to 1000. If the total cost is $\le 1000$, output "YES"; otherwise, output "NO".

## Intuition & Mathematical Observation
The problem is a straightforward arithmetic comparison. 
- Let $X$ be the cost of one ticket.
- The total cost for four tickets is $4 \times X$.
- We are given a budget constraint of 1000.
- The condition to satisfy is $4 \times X \le 1000$.
- Mathematically, this can be simplified to $X \le 250$ by dividing both sides by 4, though calculating $4 \times X$ directly is equally efficient and less prone to potential division errors.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations and a comparison, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Total cost = 4 * X.
 * Condition: 4 * X <= 1000.
 * This simplifies to X <= 250.
 * 
 * Complexity:
 * Time: O(T), where T is the number of test cases.
 * Space: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        // Check if total cost (4 * x) is less than or equal to 1000
        if (4 * x <= 1000) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```