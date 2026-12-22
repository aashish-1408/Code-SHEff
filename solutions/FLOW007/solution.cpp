#include <iostream>

using namespace std;

/**
 * Problem: Reverse The Number (FLOW007)
 * Approach:
 * We extract digits from the end of the number using modulo 10 and 
 * reconstruct the number by shifting the current reversed value 
 * left (multiplying by 10) and adding the extracted digit.
 * 
 * Complexity:
 * Time: O(log10(N)) per test case, which is very efficient.
 * Space: O(1).
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int reversed_n = 0;
    while (n > 0) {
        reversed_n = reversed_n * 10 + (n % 10);
        n /= 10;
    }
    
    cout << reversed_n << "\n";
}

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    
    return 0;
}