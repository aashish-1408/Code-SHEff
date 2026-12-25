#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: DOUBLERENT
 * The problem asks to double the initial rent X.
 * Given constraints: 1 <= X <= 10.
 * Time Complexity: O(1) per test case.
 * Space Complexity: O(1).
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single input X per run based on the 
    // sample cases provided, but standard competitive programming practice 
    // often involves reading a single integer.
    long long x;
    if (cin >> x) {
        // Calculate the doubled rent
        long long final_rent = x * 2;
        
        // Output the result
        cout << final_rent << "\n";
    }

    return 0;
}