#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to find the sum of the two largest distinct integers in an array.
 * Since the constraints on A_i are small (up to 1000), we could use a frequency array,
 * but a simple linear scan to find the two largest distinct values is more efficient
 * and works for any range of integers.
 * 
 * Algorithm:
 * 1. Initialize max1 and max2 to -1.
 * 2. Iterate through the array.
 * 3. If the current element is greater than max1, update max2 = max1 and max1 = current.
 * 4. If the current element is less than max1 but greater than max2, update max2 = current.
 * 5. The result is max1 + max2.
 * 
 * Complexity:
 * Time: O(N) per test case.
 * Space: O(1) auxiliary space.
 */

void solve() {
    int n;
    cin >> n;
    
    int max1 = -1;
    int max2 = -1;
    
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        
        if (val > max1) {
            max2 = max1;
            max1 = val;
        } else if (val > max2 && val < max1) {
            max2 = val;
        }
    }
    
    cout << (long long)max1 + max2 << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}