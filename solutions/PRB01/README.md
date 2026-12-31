# [Primality Test (PRB01)](https://www.codechef.com/problems/PRB01)

- **Difficulty Rating**: 850
- **Solved in**: 1 attempt(s)

## Problem Summary
Given an integer $N$, determine whether it is a prime number. A prime number is defined as a natural number greater than 1 that has no positive divisors other than 1 and itself. You are given $T$ test cases to process.

## Intuition & Mathematical Observation
A naive approach would be to check all numbers from $2$ to $N-1$ to see if any divide $N$. However, this is inefficient for larger values of $N$. 

We can optimize this using the following observations:
1. **Base Cases**: Numbers less than or equal to 1 are not prime. 2 is the only even prime number.
2. **Even Numbers**: Any even number greater than 2 is divisible by 2 and therefore not prime.
3. **Square Root Property**: If a number $N$ has a divisor, it must have at least one divisor less than or equal to $\sqrt{N}$. If we check all odd numbers from 3 up to $\sqrt{N}$ and find no divisors, then $N$ must be prime. This significantly reduces the number of iterations required.

## Complexity Analysis
- **Time Complexity**: $O(\sqrt{N})$ per test case. Since we only iterate up to the square root of $N$ and skip even numbers, the loop runs at most $\frac{\sqrt{N}}{2}$ times.
- **Space Complexity**: $O(1)$, as we only use a few variables for calculation regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Primality Test
 * Time Complexity per test case: O(sqrt(N))
 * Space Complexity: O(1)
 * 
 * Logic:
 * A prime number is a natural number greater than 1 that has no positive divisors 
 * other than 1 and itself.
 * 1. If N < 2, it is not prime.
 * 2. If N == 2, it is prime.
 * 3. If N is even and > 2, it is not prime.
 * 4. Check odd divisors from 3 up to sqrt(N).
 */

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        cin >> n;
        if (isPrime(n)) {
            cout << "yes" << "\n";
        } else {
            cout << "no" << "\n";
        }
    }
    
    return 0;
}
```