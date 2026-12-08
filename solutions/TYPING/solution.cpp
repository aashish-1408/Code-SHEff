#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

/**
 * Problem Analysis:
 * - Left hand: 'd', 'f'
 * - Right hand: 'j', 'k'
 * - First character: 0.2s (2 units)
 * - Subsequent: Same hand 0.4s (4 units), Different hand 0.2s (2 units)
 * - Repeated word: 0.5 * time of first occurrence.
 */

inline int get_hand(char c) {
    if (c == 'd' || c == 'f') return 0; // Left
    return 1; // Right
}

int calculate_time(const string& s) {
    int total = 2; 
    for (size_t i = 1; i < s.length(); ++i) {
        if (get_hand(s[i]) == get_hand(s[i - 1])) {
            total += 4;
        } else {
            total += 2;
        }
    }
    return total;
}

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    unordered_map<string, int> word_times;
    long long total_time = 0;
    
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        
        auto it = word_times.find(s);
        if (it == word_times.end()) {
            int time = calculate_time(s);
            word_times[s] = time;
            total_time += time;
        } else {
            total_time += (it->second / 2);
        }
    }
    cout << total_time << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}