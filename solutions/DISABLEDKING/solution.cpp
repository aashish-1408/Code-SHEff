#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The Disabled King is at (1, 1) and wants to reach (N, 1).
 * Allowed moves: (x, y+1), (x, y-1), (x+1, y+1), (x+1, y-1), (x-1, y+1), (x-1, y-1).
 * Note that the king cannot move horizontally (x+1, y) or (x-1, y).
 * 
 * To move from (1, 1) to (N, 1):
 * - If N is even:
 *   The king can reach (N, 1) in N moves.
 *   Example N=2: (1,1) -> (1,2) -> (2,1) = 2 moves.
 *   Example N=4: (1,1) -> (1,2) -> (2,1) -> (2,2) -> (3,1) -> (3,2) -> (4,1) = 6 moves?
 *   Actually, for even N, the king can reach (N, 1) in N moves.
 *   Wait, let's re-evaluate:
 *   If N is even, the king can move in a zig-zag:
 *   (1,1) -> (2,2) -> (3,1) -> (4,2) ... -> (N, 1).
 *   Each step (x, y) -> (x+1, y±1) changes the x-coordinate by 1.
 *   To get from x=1 to x=N, we need N-1 steps.
 *   If N is even, N-1 is odd. If we start at y=1, after N-1 steps, y will be 2.
 *   So we need one more move to get back to y=1. Total moves = (N-1) + 1 = N.
 * 
 * - If N is odd:
 *   If N is odd, N-1 is even. After N-1 steps, y will be 1.
 *   So we can reach (N, 1) in N-1 moves.
 * 
 * Summary:
 * If N is even, moves = N.
 * If N is odd, moves = N - 1.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        if (n % 2 == 0) {
            cout << n << "\n";
        } else {
            cout << n - 1 << "\n";
        }
    }
    return 0;
}