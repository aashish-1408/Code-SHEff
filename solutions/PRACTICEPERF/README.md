# [Practice makes us perfect (PRACTICEPERF)](https://www.codechef.com/problems/PRACTICEPERF)

- **Difficulty Rating**: 467
- **Solved in**: 2 attempt(s)

## Problem Summary
The Chef has been practicing for 4 weeks. We are given 4 integers representing the number of problems solved by the Chef in each of those 4 weeks. The goal is to determine how many of these weeks the Chef solved at least 10 problems.

## Intuition & Mathematical Observation
The problem asks us to evaluate a condition for each of the 4 given inputs. 
1. We are provided with an array or a sequence of 4 integers.
2. For each integer $P_i$ (where $i$ ranges from 1 to 4), we check if $P_i \ge 10$.
3. We maintain a counter that increments every time the condition $P_i \ge 10$ evaluates to true.
4. Since the number of weeks is fixed at 4, we can process this using a simple loop or four individual conditional checks.

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The input size is fixed at 4, so the operations are constant regardless of the input values.
- **Space Complexity**: $O(1)$ — We only use a few integer variables to store the input and the counter, requiring constant extra space.

## Solution Code

```cpp
#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem: PRACTICEPERF
 * The task is to count how many weeks out of 4 the Chef solved at least 10 problems.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int p[4];
    int count = 0;

    // Read the 4 integers
    for (int i = 0; i < 4; ++i) {
        if (cin >> p[i]) {
            // Check if the target of 10 is met
            if (p[i] >= 10) {
                count++;
            }
        }
    }

    // Output the final count
    cout << count << endl;

    return 0;
}
```