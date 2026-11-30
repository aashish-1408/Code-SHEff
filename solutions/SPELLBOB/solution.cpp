#include <iostream>
#include <string>
#include <vector>

using namespace std;

/**
 * Problem Analysis:
 * We have 3 cards. Each card i has characters {top[i], bottom[i]}.
 * We need to select one character from each card such that the multiset 
 * of selected characters is {'b', 'b', 'o'}.
 * 
 * Since we can reorder the cards, we just need to check if there exists 
 * a selection of one character from each card that results in two 'b's 
 * and one 'o'.
 */

bool can_form(char c, char top, char bottom) {
    return (top == c || bottom == c);
}

void solve() {
    string top, bottom;
    if (!(cin >> top >> bottom)) return;

    // We need to pick one 'b' from card i, one 'o' from card j, and one 'b' from card k
    // where {i, j, k} is a permutation of {0, 1, 2}.
    bool possible = false;
    
    // Try all permutations of positions for 'b', 'o', 'b'
    // Card indices: 0, 1, 2
    int p[3][3] = {
        {0, 1, 2}, // b, o, b
        {0, 2, 1}, // b, b, o
        {1, 0, 2}  // o, b, b
    };

    for (int i = 0; i < 3; ++i) {
        if (can_form('b', top[p[i][0]], bottom[p[i][0]]) &&
            can_form('o', top[p[i][1]], bottom[p[i][1]]) &&
            can_form('b', top[p[i][2]], bottom[p[i][2]])) {
            possible = true;
            break;
        }
    }

    if (possible) cout << "yes\n";
    else cout << "no\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}