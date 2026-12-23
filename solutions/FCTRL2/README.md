# [Small factorials (FCTRL2)](https://www.codechef.com/problems/FCTRL2)

- **Difficulty Rating**: 420
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to calculate the factorial of a given integer $n$, where $1 \le n \le 100$. Since $100!$ is an extremely large number (far exceeding the capacity of standard 64-bit integers like `long long`), we must implement a method to handle arbitrary-precision arithmetic.

## Intuition & Mathematical Observation
1. **The Overflow Problem**: The maximum value of $n$ is 100. $100!$ has 158 digits. Standard primitive data types in C++ cannot store values of this magnitude.
2. **BigInt Representation**: We can represent the large number as a `std::vector<int>`, where each element stores a single digit of the number. To make calculations easier, we store the digits in **reverse order** (i.e., the least significant digit at index 0).
3. **Multiplication Algorithm**: To compute $n!$, we start with the result as `1`. We then iteratively multiply this result by every integer from $2$ to $n$.
    - For each multiplication step, we multiply the current number by the integer $i$.
    - We maintain a `carry` variable to handle values greater than 9, propagating the overflow to the next digit position.
    - If the `carry` remains non-zero after iterating through all existing digits, we append the remaining digits of the `carry` to the vector.

## Complexity Analysis
- **Time Complexity**: $O(T \times N \times D)$, where $T$ is the number of test cases, $N$ is the input number, and $D$ is the number of digits in $N!$. Since $N \le 100$ and $D \approx 158$, this approach is highly efficient for the given constraints.
- **Space Complexity**: $O(D)$, where $D$ is the number of digits in $N!$, required to store the result in the vector.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: FCTRL2 - Small factorials
 * Since n can be up to 100, n! will exceed the capacity of 64-bit integers.
 * We must implement arbitrary-precision arithmetic (BigInt) for multiplication.
 */

void solve() {
    int n;
    cin >> n;
    
    // Vector to store digits of the factorial in reverse order
    vector<int> res;
    res.push_back(1);
    
    for (int i = 2; i <= n; ++i) {
        int carry = 0;
        for (int j = 0; j < res.size(); ++j) {
            int prod = res[j] * i + carry;
            res[j] = prod % 10;
            carry = prod / 10;
        }
        // If there is remaining carry, add new digits to the vector
        while (carry) {
            res.push_back(carry % 10);
            carry /= 10;
        }
    }
    
    // Print digits in reverse order to display the number correctly
    for (int i = res.size() - 1; i >= 0; --i) {
        cout << res[i];
    }
    cout << "\n";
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