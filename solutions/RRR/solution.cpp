#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * We want to maximize the score of the team at rank K.
 * 1. The team wins all games against the (N-K) teams below it: 2 * (N - K) points.
 * 2. Among the top K teams, there are K*(K-1)/2 games.
 * 3. To maintain rank K, our team can win as many games as possible against the 
 *    other K-1 teams. Because of the tie-breaking rule (higher ID gets better rank),
 *    we can match the score of the teams above us.
 * 4. The maximum number of wins we can secure against the K-1 teams is 
 *    floor((K-1)/2). Each win is 2 points.
 * Total points = 2 * (N - K) + 2 * ((K - 1) / 2).
 */

void solve() {
    long long N, K;
    if (!(cin >> N >> K)) return;
    
    // Points from games against teams ranked below K
    long long points_below = 2 * (N - K);
    
    // Points from games against teams ranked above K
    // We can win floor((K-1)/2) games against the K-1 teams.
    long long points_above = 2 * ((K - 1) / 2);
    
    cout << points_below + points_above << endl;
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