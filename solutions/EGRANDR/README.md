# [Andrash and Stipendium (EGRANDR)](https://www.codechef.com/problems/EGRANDR)

- **Difficulty Rating**: 1299
- **Solved in**: 2 attempt(s)

## Problem Summary
To qualify for a scholarship, a student's grades must satisfy three specific conditions:
1. **No Failures**: No grade in the list can be a 2.
2. **Excellence**: At least one grade must be a 5.
3. **High Average**: The average of all grades must be at least 4.0.

Given $N$ grades, determine if the student qualifies for the scholarship.

## Intuition & Mathematical Observation
Instead of calculating the average using floating-point division (which can lead to precision issues), we can use algebraic manipulation:
*   The condition $\frac{\text{Sum}}{N} \ge 4.0$ is mathematically equivalent to $\text{Sum} \ge 4 \times N$.

**Strategy:**
*   We iterate through the input grades once.
*   We maintain a boolean flag `has_fail` to track if any grade is 2.
*   We maintain a boolean flag `has_five` to track if at least one grade is 5.
*   We maintain a running `sum` of all grades.
*   After processing all grades, we check if `!has_fail` is true, `has_five` is true, and `sum >= 4 * N`.

This approach allows us to process the input in a single pass without storing the grades in an array, making it highly efficient in terms of memory.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of grades. We iterate through the input exactly once.
- **Space Complexity**: $O(1)$, as we only store a few variables (`sum`, `has_fail`, `has_five`) regardless of the input size.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * 1. No grade can be 2 (Fail).
 * 2. At least one grade must be 5 (Excellent).
 * 3. The average grade must be >= 4.0.
 *    Sum / N >= 4.0  => Sum >= 4 * N
 * 
 * Optimization:
 * Instead of storing all grades in a vector, we process them on the fly
 * to save memory allocation time and improve performance.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    bool has_fail = false;
    bool has_five = false;
    long long sum = 0;
    
    for (int i = 0; i < n; ++i) {
        int grade;
        cin >> grade;
        
        if (grade == 2) {
            has_fail = true;
        }
        if (grade == 5) {
            has_five = true;
        }
        sum += grade;
    }
    
    // Condition 1: No fail (grade 2)
    // Condition 2: At least one 5
    // Condition 3: Average >= 4.0 (sum >= 4 * n)
    if (!has_fail && has_five && (sum >= 4LL * n)) {
        cout << "Yes" << "\n";
    } else {
        cout << "No" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}
```