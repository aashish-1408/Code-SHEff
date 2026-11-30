# [Spell Bob (SPELLBOB)](https://www.codechef.com/problems/SPELLBOB)

- **Difficulty Rating**: 1283
- **Solved in**: 3 attempt(s)

## Problem Summary
We are given 3 cards, each having a character on the top face and a character on the bottom face. We must choose exactly one face (either top or bottom) from each of the 3 cards. The goal is to determine if it is possible to arrange the chosen characters to form the word "bob". Since the order of the cards can be changed, this is equivalent to checking if the multiset of chosen characters is exactly {'b', 'b', 'o'}.

## Intuition & Mathematical Observation
Since there are only 3 cards and each card has 2 choices, there are $2^3 = 8$ total combinations of faces we can pick. However, we don't need to check all 8 combinations explicitly. 

To form "bob", we need two 'b's and one 'o'. We can iterate through the three possible positions for the 'o' (index 0, 1, or 2). For each position:
1. The chosen card at the 'o' position must contain the character 'o' on either its top or bottom face.
2. The other two cards must contain the character 'b' on either their top or bottom faces.

If any of these three scenarios (where 'o' is at index 0, 1, or 2) are satisfied, then it is possible to form "bob".

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case. Since the number of cards is fixed at 3, the number of operations is constant regardless of the input.
- **Space Complexity**: $O(1)$, as we only store a few variables and a small fixed-size array to represent the card configurations.

## Solution Code

```cpp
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
```