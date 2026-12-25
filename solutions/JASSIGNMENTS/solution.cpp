#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Janmansh starts at X pm and needs 3 hours to complete 3 assignments.
 * He must finish by 10 pm.
 * If he starts at X, he finishes at X + 3.
 * Condition: X + 3 <= 10  =>  X <= 7.
 * 
 * Complexity:
 * Time: O(T) where T is the number of test cases.
 * Space: O(1) as we only use a few integer variables.
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int x;
        if (!(cin >> x)) break;
        
        // Janmansh needs 3 hours. If he starts at X, he finishes at X + 3.
        // He must finish by 10 pm, so X + 3 <= 10.
        if (x + 3 <= 10) {
            cout << "Yes" << "\n";
        } else {
            cout << "No" << "\n";
        }
    }

    return 0;
}