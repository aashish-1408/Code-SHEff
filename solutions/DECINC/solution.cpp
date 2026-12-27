#include <iostream>

using namespace std;

/**
 * Problem: DECINC
 * Logic: If N is divisible by 4, increment by 1, else decrement by 1.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Standard I/O optimization
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    if (n % 4 == 0) {
        cout << n + 1 << endl;
    } else {
        cout << n - 1 << endl;
    }

    return 0;
}