#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * Chef has N hours. Each game takes 20 minutes.
 * Since 1 hour = 60 minutes, the number of games per hour is 60 / 20 = 3.
 * Total games = N * 3.
 * 
 * Complexity:
 * Time Complexity: O(T), where T is the number of test cases.
 * Space Complexity: O(1).
 */

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        int n;
        if (!(cin >> n)) break;
        
        // Calculate total games: 
        // N hours * 60 minutes/hour / 20 minutes/game = N * 3
        int total_games = n * 3;
        
        cout << total_games << "\n";
    }
    
    return 0;
}