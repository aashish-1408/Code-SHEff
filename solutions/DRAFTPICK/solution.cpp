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
                    // Stay at N-1 for the next pick
                } else {
                    current_player++;
                }
            } else {
                if (current_player == 0) {
                    direction = 1;
                    // Stay at 0 for the next pick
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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}