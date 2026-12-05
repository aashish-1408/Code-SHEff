# [Draft Picks (DRAFTPICK)](https://www.codechef.com/problems/DRAFTPICK)

- **Difficulty Rating**: 975
- **Solved in**: 3 attempt(s)

## Problem Summary
In a snake draft involving $N$ players and $K$ cards (numbered $K$ down to 1), players take turns picking cards. The draft order follows a "snake" pattern:
1. Round 1: Player 0, 1, 2, ..., $N-1$
2. Round 2: Player $N-1, N-2, ..., 0$
3. Round 3: Player 0, 1, 2, ..., $N-1$
...and so on.

Each card has a value equal to its number. We need to determine the maximum total strength (sum of card values) accumulated by any single player after all $K$ cards have been drafted.

## Intuition & Mathematical Observation
The core of the problem is simulating the snake draft sequence. 
- We maintain a `current_player` index and a `direction` variable.
- The `direction` toggles between `1` (moving from $0 \to N-1$) and `-1` (moving from $N-1 \to 0$).
- A key detail in a snake draft is that when the draft reaches the end of a round (either index $N-1$ or $0$), the player at that end picks twice: once to finish the current round and once to start the next round.
- By iterating from $K$ down to 1, we add the card value to the current player's total and update the `current_player` index based on the current `direction`.

## Complexity Analysis
- **Time Complexity**: $O(K)$, where $K$ is the number of cards. We iterate through the cards exactly once, performing constant-time operations for each.
- **Space Complexity**: $O(N)$, where $N$ is the number of players, to store the accumulated strength for each player.

## Solution Code

```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Problem Analysis:
 * The snake draft order:
 * Round 1: 0, 1, 2, ..., N-1
 * Round 2: N-1, N-2, ..., 0
 * Round 3: 0, 1, 2, ..., N-1
 * ...
 * 
 * We simulate the process card by card from K down to 1.
 */

void solve() {
    int N, K;
    if (!(cin >> N >> K)) return;

    vector<long long> player_strengths(N, 0);
    
    int current_player = 0; 
    int direction = 1;      // 1 for forward, -1 for backward
    
    for (int card = K; card >= 1; --card) {
        player_strengths[current_player] += card;
        
        // Determine next player
        if (N > 1) {
            if (direction == 1) {
                if (current_player == N - 1) {
                    direction = -1;
                    // Stay at N-1 for the next pick (snake turn)
                } else {
                    current_player++;
                }
            } else {
                if (current_player == 0) {
                    direction = 1;
                    // Stay at 0 for the next pick (snake turn)
                } else {
                    current_player--;
                }
            }
        }
    }

    long long max_strength = 0;
    for (int i = 0; i < N; ++i) {
        if (player_strengths[i] > max_strength) {
            max_strength = player_strengths[i];
        }
    }
    cout << max_strength << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}
```