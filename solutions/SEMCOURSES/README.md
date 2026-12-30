# [Chef and Chapters (SEMCOURSES)](https://www.codechef.com/problems/SEMCOURSES)

- **Difficulty Rating**: 350
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is enrolled in $X$ courses. Each course consists of $Y$ units, and every unit contains $Z$ chapters. The goal is to calculate the total number of chapters Chef needs to study across all courses.

## Intuition & Mathematical Observation
The problem asks for the total count of chapters. Since the structure is hierarchical:
1. Total units = (Number of courses) $\times$ (Units per course) = $X \times Y$.
2. Total chapters = (Total units) $\times$ (Chapters per unit) = $(X \times Y) \times Z$.

Mathematically, the total number of chapters is simply the product of the three given integers: $X \times Y \times Z$.

**Note on Data Types:**
The constraints are $1 \le X, Y, Z \le 1000$. The maximum possible product is $1000^3 = 1,000,000,000$. While this fits within a standard 32-bit signed integer (`int`), using `long long` is a best practice in competitive programming to prevent potential overflow if constraints were slightly larger.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculation involves a single multiplication operation. For $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a constant amount of extra space to store the input variables.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef takes X courses.
 * Each course has Y units.
 * Each unit has Z chapters.
 * Total chapters = X * Y * Z.
 * 
 * Constraints:
 * 1 <= T <= 1000
 * 1 <= X, Y, Z <= 1000
 * Max value = 1000 * 1000 * 1000 = 1,000,000,000.
 * This fits within a standard 32-bit signed integer (max ~2.1 billion),
 * but using long long is safer practice in competitive programming to avoid overflow.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long x, y, z;
        cin >> x >> y >> z;
        
        // Calculate total chapters
        long long total_chapters = x * y * z;
        
        // Output the result
        cout << total_chapters << "\n";
    }

    return 0;
}
```