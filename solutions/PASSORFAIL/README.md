# [Pass or Fail (PASSORFAIL)](https://www.codechef.com/problems/PASSORFAIL)

- **Difficulty Rating**: 730
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef takes an examination consisting of $N$ questions. For each correct answer, Chef receives $3$ marks, and for each incorrect answer, $1$ mark is deducted. Chef passes the exam if their total score is greater than or equal to $P$. Given $N$, $X$ (number of correct answers), and $P$ (passing marks), determine if Chef passes or fails.

## Intuition & Mathematical Observation
To determine if Chef passes, we need to calculate the total score based on the given rules:
1. **Correct Answers**: Chef gets $X$ correct answers, earning $3 \times X$ marks.
2. **Incorrect Answers**: Since there are $N$ total questions and $X$ are correct, the number of incorrect answers is $(N - X)$. Each incorrect answer results in a deduction of $1$ mark, contributing $-(N - X)$ to the score.
3. **Total Score**: The final score is calculated as:
   $$\text{Score} = (3 \times X) - (N - X)$$
   Simplifying this:
   $$\text{Score} = 3X - N + X = 4X - N$$

Chef passes if $\text{Score} \ge P$. Otherwise, Chef fails.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of arithmetic operations, resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the input and the calculated score.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Total questions = N
 * Correct answers = X
 * Incorrect answers = N - X
 * Marks for correct = 3
 * Penalty for incorrect = -1
 * Total score = (X * 3) + ((N - X) * -1)
 *             = 3X - N + X
 *             = 4X - N
 * Chef passes if score >= P.
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, x, p;
        cin >> n >> x >> p;

        // Calculate total marks based on the problem logic
        // Score = (Correct * 3) - (Incorrect * 1)
        int score = (x * 3) - (n - x);

        // Check if the score meets the passing criteria
        if (score >= p) {
            cout << "PASS" << "\n";
        } else {
            cout << "FAIL" << "\n";
        }
    }

    return 0;
}
```