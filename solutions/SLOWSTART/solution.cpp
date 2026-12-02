#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef's monster deals X/2 damage for the first 5 turns.
 * After 5 turns, it deals X damage per turn.
 * 
 * Total damage in first 5 turns = 5 * (X / 2).
 * 
 * Algorithm:
 * 1. Calculate damage dealt in the first 5 turns: D_first = 5 * (X / 2).
 * 2. If H <= D_first:
 *    The monster is defeated within the first 5 turns.
 *    Number of turns = ceil(H / (X / 2)).
 * 3. If H > D_first:
 *    The monster survives the first 5 turns.
 *    Remaining health H_rem = H - D_first.
 *    Turns needed for remaining health = ceil(H_rem / X).
 *    Total turns = 5 + ceil(H_rem / X).
 * 
 * Note: ceil(a / b) for integers is (a + b - 1) / b.
 */

void solve() {
    long long X, H;
    cin >> X >> H;

    long long damage_per_slow_turn = X / 2;
    long long total_slow_damage = 5 * damage_per_slow_turn;

    if (H <= total_slow_damage) {
        // Defeated within first 5 turns
        // Using integer division for ceil: (H + damage_per_slow_turn - 1) / damage_per_slow_turn
        long long turns = (H + damage_per_slow_turn - 1) / damage_per_slow_turn;
        cout << turns << "\n";
    } else {
        // Defeated after 5 turns
        long long remaining_health = H - total_slow_damage;
        long long extra_turns = (remaining_health + X - 1) / X;
        cout << 5 + extra_turns << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}