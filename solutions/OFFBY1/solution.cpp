#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: OFFBY1
 * The problem asks us to calculate A + B and then append the digit '1' to the result.
 * Since A and B are at most 50, A + B is at most 100.
 * Appending '1' to 100 results in 1001.
 * This fits well within a standard integer type, but we use long long for safety.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B;
    if (cin >> A >> B) {
        int sum = A + B;
        
        // To append '1' to the end of the number, we can convert the sum to a string
        // or perform arithmetic: (sum * 10) + 1.
        // Example: 8 -> 8 * 10 + 1 = 81
        // Example: 16 -> 16 * 10 + 1 = 161
        long long result = (long long)sum * 10 + 1;
        
        cout << result << "\n";
    }

    return 0;
}