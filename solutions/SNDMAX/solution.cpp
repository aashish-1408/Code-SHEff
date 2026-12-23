#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Second Max of Three Numbers
 * Approach: Store the three numbers in a vector, sort them, and pick the middle element.
 * Time Complexity: O(N) where N is the number of test cases.
 * Space Complexity: O(1) as we only store 3 integers at a time.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    while (n--) {
        vector<long long> arr(3);
        for (int i = 0; i < 3; ++i) {
            cin >> arr[i];
        }
        
        // Sorting the three numbers to easily find the second maximum
        sort(arr.begin(), arr.end());
        
        // The second maximum is at index 1 after sorting
        cout << arr[1] << "\n";
    }

    return 0;
}