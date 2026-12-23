#include <iostream>

using namespace std;

/**
 * Problem: CABS
 * Logic:
 * - If X < Y, the first cab is cheaper.
 * - If X > Y, the second cab is cheaper.
 * - If X == Y, both are the same price.
 * 
 * Complexity:
 * - Time: O(T), where T is the number of test cases.
 * - Space: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x, y;
        cin >> x >> y;
        
        if (x < y) {
            cout << "FIRST" << "\n";
        } else if (x > y) {
            cout << "SECOND" << "\n";
        } else {
            cout << "ANY" << "\n";
        }
    }
    
    return 0;
}