# [Find the Maximum Value (LOSTMAX)](https://www.codechef.com/problems/LOSTMAX)

- **Difficulty Rating**: 1392
- **Solved in**: 1 attempt(s)

## Problem Summary
We are given a sequence of $N+1$ integers. We are told that one of these integers is equal to $N$ (the count of the remaining numbers). Our goal is to identify the $N$ numbers, exclude exactly one instance of the value $N$ from the collection, and find the maximum value among the remaining $N$ numbers.

## Intuition & Mathematical Observation
The core challenge is that the input format provides $N+1$ numbers on a single line, and we don't explicitly know which one is $N$ until we count the total elements. 

1. **Identify $N$**: Since the input contains $N+1$ numbers, if we store them in a list, $N$ is simply `list.size() - 1`.
2. **Handle the "Hidden" $N$**: The problem states that one of the numbers is $N$. If the set contains multiple instances of the value $N$, we must be careful to remove only **one** instance of $N$ and treat the others as potential candidates for the maximum value.
3. **Efficient Traversal**: Instead of explicitly deleting an element from a vector (which can be $O(N)$), we can iterate through the list once. We use a boolean flag `removed` to ensure we skip exactly one occurrence of the value $N$ and track the maximum of all other elements encountered.

## Complexity Analysis
- **Time Complexity**: $O(K)$ per test case, where $K$ is the number of integers in the input line ($K = N+1$). We iterate through the list of numbers exactly once.
- **Space Complexity**: $O(N)$ to store the input numbers in a vector.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given N+1 numbers in total. One of these numbers is N itself, 
 * and the other N numbers are the elements of the set.
 * We need to find the maximum of the N numbers.
 */

int main() {
    // Fast I/O for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        string line;
        // Use getline to read the entire line of numbers
        getline(cin >> ws, line);
        stringstream ss(line);
        
        vector<long long> nums;
        long long val;
        while (ss >> val) {
            nums.push_back(val);
        }

        // The number of elements in the set is N = nums.size() - 1
        long long N = (long long)nums.size() - 1;
        
        bool removed = false;
        long long max_val = -1;
        
        for (long long x : nums) {
            // Remove exactly one instance of N
            if (!removed && x == N) {
                removed = true;
                continue;
            }
            // Update max_val with the remaining elements
            if (x > max_val) {
                max_val = x;
            }
        }
        
        cout << max_val << "\n";
    }

    return 0;
}
```