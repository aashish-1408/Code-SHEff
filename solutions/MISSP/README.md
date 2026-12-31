# [Chef and Dolls (MISSP)](https://www.codechef.com/problems/MISSP)

- **Difficulty Rating**: 1300
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given $N$ dolls, where $N$ is always an odd number. Every doll type appears in pairs, except for exactly one doll type which appears an odd number of times (specifically, once). Our goal is to identify the type of the doll that does not have a matching pair.

## Intuition & Mathematical Observation
The problem asks us to find an element that appears an odd number of times in a collection where all other elements appear an even number of times. 

The most efficient way to solve this is by using the **XOR bitwise operator**. The XOR operation has three key properties that are useful here:
1. **Self-Inverse**: $x \oplus x = 0$ (Any number XORed with itself results in zero).
2. **Identity**: $x \oplus 0 = x$ (Any number XORed with zero remains unchanged).
3. **Commutativity/Associativity**: The order in which we XOR the numbers does not matter.

If we XOR all the doll types provided in the input, all the pairs will cancel each other out (resulting in 0), and we will be left with the value of the single doll that does not have a pair.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, as we iterate through the list of $N$ dolls exactly once.
- **Space Complexity**: $O(1)$, as we only store the running XOR result and do not need to maintain an array or frequency map.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N dolls, where all dolls come in pairs except for one.
 * We need to find the doll type that does not have a pair.
 * 
 * Property of XOR:
 * 1. a ^ a = 0
 * 2. a ^ 0 = a
 * 3. XOR is commutative and associative.
 * 
 * If we XOR all the doll types together, all pairs will cancel each other out (x ^ x = 0),
 * leaving only the doll type that appears an odd number of times.
 */

int main() {
    // Fast I/O for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        cin >> n;
        
        long long result = 0;
        for (int i = 0; i < n; ++i) {
            long long doll_type;
            cin >> doll_type;
            // XORing all inputs will leave the single element
            result ^= doll_type;
        }
        
        cout << result << "\n";
    }
    
    return 0;
}
```