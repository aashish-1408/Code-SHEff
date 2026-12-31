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