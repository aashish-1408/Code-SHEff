# [Discount in a Shop (DISCSHOP)](https://www.codechef.com/problems/DISCSHOP)

- **Difficulty Rating**: 1300
- **Solved in**: 2 attempt(s)

## Problem Summary
Given an integer $N$, you are allowed to remove exactly one digit from its decimal representation. The goal is to find the smallest possible integer that can be formed after removing one digit. Note that leading zeros resulting from the removal should be handled correctly (e.g., removing the '1' from '10' results in '0', which is 0).

## Intuition & Mathematical Observation
Since the input $N$ is up to $10^9$, it contains at most 10 digits. This small constraint allows us to use a **brute-force approach**. 

1. **String Manipulation**: Converting the integer to a string makes it trivial to remove a digit at any specific index $i$.
2. **Exhaustive Search**: We iterate through every possible position $i$ (from $0$ to $length-1$), create a new string by removing the character at that position, and convert it back to a numerical value.
3. **Handling Leading Zeros**: By converting the modified string back to a `long long` using `stoll()`, the language's built-in parser automatically handles cases like "05" becoming 5 or "00" becoming 0, which simplifies the logic significantly.
4. **Comparison**: We keep track of the minimum value encountered during these iterations and print it as the final answer.

## Complexity Analysis
- **Time Complexity**: $O(D^2)$ per test case, where $D$ is the number of digits in $N$. Since $D \le 10$, this is effectively $O(1)$ per test case. With $T$ test cases, the total complexity is $O(T \cdot D^2)$.
- **Space Complexity**: $O(D)$ to store the string representation of the number.

## Solution Code

```cpp
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

/**
 * Problem Analysis:
 * N is up to 10^9, so it fits in a standard 32-bit integer, but using 
 * string manipulation is safer and easier to handle digit removal.
 * Since the number of digits is small (max 10), an O(D^2) approach per 
 * test case (where D is the number of digits) is perfectly efficient.
 */

void solve() {
    string s;
    cin >> s;
    
    long long min_val = -1;
    
    // Try removing each digit one by one
    for (int i = 0; i < s.length(); ++i) {
        string temp = s;
        temp.erase(i, 1);
        
        // Convert string to long long to handle leading zeros automatically
        // stoll handles "04" -> 4, "00" -> 0, etc.
        long long current_val = stoll(temp);
        
        if (min_val == -1 || current_val < min_val) {
            min_val = current_val;
        }
    }
    
    cout << min_val << endl;
}

int main() {
    // Optimize I/O operations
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