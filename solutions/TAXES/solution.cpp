#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * The tax is applied only if X > 100.
 * If X <= 100, the output is X.
 * If X > 100, the output is X - 10.
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        if (x > 100) {
            cout << (x - 10) << "\n";
        } else {
            cout << x << "\n";
        }
    }
    
    return 0;
}