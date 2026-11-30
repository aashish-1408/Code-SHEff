#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Alice: (X, Y)
 * Bob: (A, B)
 * 
 * Rules:
 * 1. If X > A, Alice wins.
 * 2. If A > X, Bob wins.
 * 3. If X == A:
 *    a. If Y > B, Alice wins.
 *    b. If B > Y, Bob wins.
 *    c. If Y == B, Alice wins (tiebreaker).
 * 
 * Simplified Logic:
 * Alice wins if:
 * (X > A) OR (X == A AND Y >= B)
 * Otherwise, Bob wins.
 */

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int X, Y, A, B;
    // Read the four integers directly as per the problem statement
    if (cin >> X >> Y >> A >> B) {
        // Apply the logic derived from the rules
        if (X > A) {
            cout << "Alice" << endl;
        } else if (A > X) {
            cout << "Bob" << endl;
        } else {
            // Primary scores are equal, check secondary
            // If Y >= B, Alice wins (includes the tiebreaker rule)
            if (Y >= B) {
                cout << "Alice" << endl;
            } else {
                cout << "Bob" << endl;
            }
        }
    }

    return 0;
}