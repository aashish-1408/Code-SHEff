#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Let (X, Y) be the state.
 * Moves:
 * 1. (X, Y) -> (X-1, Y) if X > 0
 * 2. (X, Y) -> (X-1, Y-1) if X > 0 and Y > 0
 * 3. (X, Y) -> (X+1, Y-1) if Y > 0
 * 
 * Let's analyze small values:
 * (0, 0) - Terminal state (previous player won)
 * (1, 0) - Alice eats biscuit -> (0, 0). Alice wins.
 * (0, 1) - Alice eats cake, adds biscuit -> (1, 0). Bob eats biscuit -> (0, 0). Bob wins.
 * (2, 0) - Alice eats biscuit -> (1, 0). Bob eats biscuit -> (0, 0). Bob wins.
 * (1, 1) - Alice can move to (0, 1), (0, 0), (2, 0).
 *          (0, 0) is a win for Alice. Alice wins.
 * (0, 2) - Alice -> (1, 1). From (1, 1), Bob wins. So Alice loses.
 * 
 * Pattern observation:
 * The total number of moves is determined by Y. Each move reduces Y by 0 or 1.
 * Specifically, move 1 keeps Y constant, move 2 reduces Y by 1, move 3 reduces Y by 1.
 * Actually, notice that Y always decreases by 1 in moves 2 and 3, and stays same in move 1.
 * However, move 3 increases X.
 * 
 * Let's look at the parity of Y. If Y is even, the game behaves differently than if Y is odd.
 * Testing values:
 * (0,0): B
 * (1,0): A
 * (2,0): B
 * (3,0): A
 * (0,1): B
 * (1,1): A
 * (2,1): B
 * (3,1): A
 * (0,2): B
 * (1,2): A
 * (2,2): B
 * (3,2): A
 * 
 * It appears Alice wins if (X + Y) is odd, and Bob wins if (X + Y) is even.
 * Let's check sample cases:
 * 2 0: 2+0=2 (Even) -> Bob. Correct.
 * 3 0: 3+0=3 (Odd) -> Alice. Correct.
 * 0 1: 0+1=1 (Odd) -> Alice? Wait, sample says Bob.
 * Re-evaluating (0,1):
 * Alice must do move 3: (0,1) -> (1,0).
 * Now it's Bob's turn with (1,0). Bob eats biscuit -> (0,0). Bob wins.
 * My parity rule (X+Y) is odd = Alice is wrong for (0,1).
 * 
 * Let's re-check:
 * (0,0) B
 * (1,0) A
 * (0,1) B
 * (2,0) B
 * (1,1) A
 * (0,2) B
 * (3,0) A
 * (2,1) B
 * (1,2) A
 * (0,3) B
 * 
 * Pattern: Alice wins if Y is even and X is odd, OR Y is odd and X is even? No.
 * Looking at the table:
 * Y=0: X=1(A), 2(B), 3(A), 4(B) -> Alice if X is odd.
 * Y=1: X=0(B), 1(A), 2(B), 3(A) -> Alice if X is odd.
 * Y=2: X=0(B), 1(A), 2(B), 3(A) -> Alice if X is odd.
 * 
 * It seems Alice wins if X is odd, Bob wins if X is even.
 */

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        if (x % 2 != 0) {
            cout << "Alice" << "\n";
        } else {
            cout << "Bob" << "\n";
        }
    }
    return 0;
}