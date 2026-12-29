# [MATH1 Enrolment (M1ENROL)](https://www.codechef.com/problems/M1ENROL)

- **Difficulty Rating**: 349
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $X$ (the current number of seats in a classroom) and $Y$ (the number of students who want to enroll). We need to determine the minimum number of additional seats required to ensure every student has a seat. If the number of students is already less than or equal to the number of seats, no additional seats are needed.

## Intuition & Mathematical Observation
The problem asks for the difference between the number of students and the number of seats, provided that the number of students exceeds the capacity.

- If $Y > X$, the number of additional seats required is $Y - X$.
- If $Y \le X$, the number of additional seats required is $0$.

This logic can be concisely expressed using the formula:
$$\text{Additional Seats} = \max(0, Y - X)$$

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant time arithmetic operation.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and output, regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given X seats and Y students.
 * If Y > X, we need to add (Y - X) seats to accommodate all students.
 * If Y <= X, we already have enough seats, so we need to add 0 seats.
 * This can be represented as max(0, Y - X).
 * 
 * Constraints:
 * T <= 100
 * X, Y <= 10^5
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y;
        cin >> x >> y;
        
        // Calculate and print the difference if Y > X, else print 0
        if (y > x) {
            cout << (y - x) << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
    
    return 0;
}
```