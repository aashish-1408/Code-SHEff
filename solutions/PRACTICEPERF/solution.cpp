#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem: PRACTICEPERF
 * The task is to count how many weeks out of 4 the Chef solved at least 10 problems.
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int p[4];
    int count = 0;

    // Read the 4 integers
    for (int i = 0; i < 4; ++i) {
        if (cin >> p[i]) {
            // Check if the target of 10 is met
            if (p[i] >= 10) {
                count++;
            }
        }
    }

    // Output the final count
    cout << count << endl;

    return 0;
}