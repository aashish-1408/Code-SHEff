# [The Three Topics (THREETOPICS)](https://www.codechef.com/problems/THREETOPICS)

- **Difficulty Rating**: 573
- **Solved in**: 1 attempt(s)

## Problem Summary
You are given four integers: $A, B, C,$ and $X$. The first three integers represent the topics Chef has prepared for an exam. The fourth integer, $X$, represents the topic that actually appears in the exam. You need to determine if Chef is prepared for the exam topic. Output "Yes" if $X$ is equal to $A, B,$ or $C$; otherwise, output "No".

## Intuition & Mathematical Observation
The problem is a straightforward conditional check. Since we are given three specific values ($A, B, C$) and one target value ($X$), we simply need to verify if $X$ exists within the set $\{A, B, C\}$. 

Using the logical OR (`||`) operator in C++, we can combine these three conditions into a single `if` statement:
`if (X == A || X == B || X == C)`

If any of these conditions evaluate to true, the result is "Yes". If none of them are true, the result is "No".

## Complexity Analysis
- **Time Complexity**: $O(1)$ — The solution performs a constant number of comparisons regardless of the input values.
- **Space Complexity**: $O(1)$ — We only use a fixed amount of memory to store the four integer variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: The Three Topics
 * The problem asks us to check if a given integer X is equal to any of the three 
 * integers A, B, or C.
 * 
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B, C, X;
    
    // Read the four integers from standard input
    if (cin >> A >> B >> C >> X) {
        // Check if X matches any of the prepared topics
        if (X == A || X == B || X == C) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}
```