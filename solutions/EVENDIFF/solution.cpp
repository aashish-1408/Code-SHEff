#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The condition that all pairwise differences (a_i - a_j) are even is equivalent to saying 
 * that all numbers in the array must have the same parity (all even or all odd).
 * 
 * If we have an array, we can change the parity of any element by performing 1 operation 
 * (adding 1). Adding 1 to an even number makes it odd, and adding 1 to an odd number 
 * makes it even.
 * 
 * To make all elements have the same parity, we have two choices:
 * 1. Make all elements even. This requires changing all current odd numbers to even.
 *    The cost is the count of odd numbers in the original array.
 * 2. Make all elements odd. This requires changing all current even numbers to odd.
 *    The cost is the count of even numbers in the original array.
 * 
 * The minimum operations required is simply min(count_even, count_odd).
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    int count_even = 0;
    int count_odd = 0;
    
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a % 2 == 0) {
            count_even++;
        } else {
            count_odd++;
        }
    }
    
    // The minimum operations is the smaller of the two counts
    cout << min(count_even, count_odd) << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}