#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * We have two dice, each with faces numbered 1 to 6.
 * We are given the result of the first die, X.
 * We need to find if there exists a value Y (where 1 <= Y <= 6)
 * such that X + Y = 9.
 * 
 * This implies Y = 9 - X.
 * Since 1 <= Y <= 6, we must have:
 * 1 <= 9 - X <= 6
 * 
 * Solving for X:
 * 1 <= 9 - X  => X <= 8
 * 9 - X <= 6  => X >= 3
 * 
 * Given the constraint 1 <= X <= 6, the condition simplifies to:
 * 3 <= X <= 6.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int x;
    // Read the single integer X as per the problem description
    if (cin >> x) {
        // Check if there exists a Y in [1, 6] such that X + Y = 9
        // Y = 9 - X. 
        int y = 9 - x;
        if (y >= 1 && y <= 6) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }
    
    return 0;
}