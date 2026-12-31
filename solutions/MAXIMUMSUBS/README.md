# [Maximum Submissions (MAXIMUMSUBS)](https://www.codechef.com/problems/MAXIMUMSUBS)

- **Difficulty Rating**: 435
- **Solved in**: 1 attempt(s)

## Problem Summary
A contest lasts for $X$ minutes. A participant can make a submission every 30 seconds. However, no submissions are allowed in the last 5 seconds of the contest. We need to calculate the maximum number of submissions a participant can make given the duration $X$.

## Intuition & Mathematical Observation
1.  **Total Time**: The contest lasts for $X$ minutes, which is equivalent to $X \times 60$ seconds.
2.  **Submission Rule**: A submission can be made every 30 seconds.
3.  **Constraint**: No submissions are allowed in the last 5 seconds.
4.  **Pattern Analysis**:
    *   If $X = 1$ (60 seconds): Submissions can be made at $t=0$ and $t=30$. Total = 2.
    *   If $X = 2$ (120 seconds): Submissions can be made at $t=0, 30, 60, 90$. Total = 4.
    *   If $X = 3$ (180 seconds): Submissions can be made at $t=0, 30, 60, 90, 120, 150$. Total = 6.

By observing the pattern, we can see that for every minute ($X$), the participant can make exactly 2 submissions. The constraint regarding the last 5 seconds is naturally satisfied because the submissions occur at intervals of 30 seconds, and $60$ is perfectly divisible by $30$. Thus, the formula is simply:
$$\text{Total Submissions} = X \times 2$$

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculation involves a single multiplication. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and output.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The contest lasts for X minutes, which is X * 60 seconds.
 * A submission can be made every 30 seconds.
 * Since 60 is a multiple of 30, in every minute, we can make 60/30 = 2 submissions.
 * The constraint of not submitting in the last 5 seconds does not affect the 
 * count because the submissions occur at 0, 30, 60, 90... seconds.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long x;
        cin >> x;
        // The number of submissions is 2 per minute
        cout << 2 * x << "\n";
    }
    return 0;
}
```