# [Janmansh and Assignments (JASSIGNMENTS)](https://www.codechef.com/problems/JASSIGNMENTS)

- **Difficulty Rating**: 513
- **Solved in**: 3 attempt(s)

## Problem Summary
Janmansh has 3 assignments to complete, and each assignment takes exactly 1 hour to finish. He starts working at $X$ PM. The deadline for completing all assignments is 10 PM. We need to determine if Janmansh can finish all his assignments on time (i.e., by or before 10 PM).

## Intuition & Mathematical Observation
Since Janmansh has 3 assignments and each takes 1 hour, the total time required is $3$ hours. 
- If he starts at time $X$, he will finish at time $X + 3$.
- The constraint is that he must finish by 10 PM.
- Therefore, the condition for him to finish on time is:
  $$X + 3 \le 10$$
- Simplifying this inequality, we get:
  $$X \le 7$$

If $X$ is 7 or less, he finishes by 10 PM ("Yes"). If $X$ is greater than 7, he finishes after 10 PM ("No").

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison.
- **Space Complexity**: $O(1)$, as we only use a few integer variables regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Janmansh starts at X pm and needs 3 hours to complete 3 assignments.
 * He must finish by 10 pm.
 * If he starts at X, he finishes at X + 3.
 * Condition: X + 3 <= 10  =>  X <= 7.
 * 
 * Complexity:
 * Time: O(T) where T is the number of test cases.
 * Space: O(1) as we only use a few integer variables.
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        // Janmansh needs 3 hours. If he starts at X, he finishes at X + 3.
        // He must finish by 10 pm, so X + 3 <= 10.
        if (x + 3 <= 10) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```