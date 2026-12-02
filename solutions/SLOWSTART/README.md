# [Slow Start (SLOWSTART)](https://www.codechef.com/problems/SLOWSTART)

- **Difficulty Rating**: 1031
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef's monster attacks an enemy with health $H$. The monster's attack power is $X$. However, for the first 5 turns, the monster deals only $\lfloor X/2 \rfloor$ damage per turn. From the 6th turn onwards, it deals the full $X$ damage per turn. We need to calculate the minimum number of turns required to reduce the enemy's health to 0 or less.

## Intuition & Mathematical Observation
The problem can be broken down into two distinct phases:

1.  **The Slow Phase (Turns 1–5):**
    *   Damage per turn = $D_{slow} = \lfloor X/2 \rfloor$.
    *   Maximum damage dealt in this phase = $5 \times D_{slow}$.
    *   If $H \le 5 \times D_{slow}$, the enemy is defeated within the first 5 turns. The number of turns is $\lceil H / D_{slow} \rceil$.

2.  **The Normal Phase (Turn 6 onwards):**
    *   If $H > 5 \times D_{slow}$, the enemy survives the first 5 turns.
    *   Remaining health $H_{rem} = H - (5 \times D_{slow})$.
    *   Damage per turn = $X$.
    *   Additional turns needed = $\lceil H_{rem} / X \rceil$.
    *   Total turns = $5 + \lceil H_{rem} / X \rceil$.

**Implementation Note:** To perform ceiling division $\lceil a/b \rceil$ using integer arithmetic, we use the formula `(a + b - 1) / b`.

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the solution involves basic arithmetic operations. With $T$ test cases, the total time complexity is $O(T)$.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the input and intermediate calculations.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef's monster deals X/2 damage for the first 5 turns.
 * After 5 turns, it deals X damage per turn.
 * 
 * Total damage in first 5 turns = 5 * (X / 2).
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
```