# [Audible Range (AUDIBLE)](https://www.codechef.com/problems/AUDIBLE)

- **Difficulty Rating**: 279
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine if a given frequency $X$ falls within the audible range of a dog. According to the problem statement, a dog can hear frequencies between $67$ and $45,000$ Hertz (inclusive). For each test case, we must output "YES" if the frequency is within this range, and "NO" otherwise.

## Intuition & Mathematical Observation
The problem is a straightforward range-checking task. We are given a frequency $X$ and need to verify if it satisfies the following inequality:
$$67 \le X \le 45000$$

Since the constraints on $X$ are up to $10^6$ and the number of test cases $T$ is up to $10^4$, a simple conditional `if` statement inside the loop is sufficient to solve the problem efficiently.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. Each test case is processed in $O(1)$ time using basic comparison operations.
- **Space Complexity**: $O(1)$, as we only use a constant amount of extra space to store the input variable $X$.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The dog hears frequencies in the range [67, 45000] inclusive.
 * We need to check if a given frequency X satisfies 67 <= X <= 45000.
 * 
 * Constraints:
 * T <= 10^4
 * X <= 10^6
 * Time complexity per test case: O(1)
 * Total time complexity: O(T)
 * Space complexity: O(1)
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x;
        cin >> x;
        
        // Check if frequency is within the audible range [67, 45000]
        if (x >= 67 && x <= 45000) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```