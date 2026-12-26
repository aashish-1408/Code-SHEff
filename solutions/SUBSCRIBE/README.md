# [Get Subscription (SUBSCRIBE)](https://www.codechef.com/problems/SUBSCRIBE)

- **Difficulty Rating**: 315
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef wants to watch a show that lasts for $X$ minutes. The platform allows users to watch content for free only if the duration is 30 minutes or less. If the duration exceeds 30 minutes, Chef must purchase a subscription. We need to determine if Chef needs to buy a subscription based on the input $X$.

## Intuition & Mathematical Observation
The problem defines a clear threshold for the free service. 
- If $X \le 30$, the duration is within the free limit, so no subscription is needed ("NO").
- If $X > 30$, the duration exceeds the free limit, so a subscription is required ("YES").

This can be solved using a simple conditional `if-else` statement to compare the input $X$ against the constant 30.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time comparison, resulting in an overall linear time complexity relative to the number of inputs.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and loop counter, requiring no extra data structures.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The platform allows a maximum of 30 minutes without a subscription.
 * If the required duration X is greater than 30, Chef needs a subscription.
 * Otherwise, he does not.
 * 
 * Logic:
 * If X > 30, print "YES"
 * Else, print "NO"
 * 
 * Constraints:
 * 1 <= T <= 100
 * 1 <= X <= 100
 */

int main() {
    // Optimize standard I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        cin >> x;
        
        // Check if the duration exceeds the free limit of 30 minutes
        if (x > 30) {
            cout << "YES" << "\n";
        } else {
            cout << "NO" << "\n";
        }
    }
    
    return 0;
}
```