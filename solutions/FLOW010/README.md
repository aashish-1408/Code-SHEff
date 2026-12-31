# [Id and Ship (FLOW010)](https://www.codechef.com/problems/FLOW010)

- **Difficulty Rating**: 847
- **Solved in**: 1 attempt(s)

## Problem Summary
The objective is to identify the type of ship based on a given character ID. The mapping is as follows:
- 'B' or 'b' -> BattleShip
- 'C' or 'c' -> Cruiser
- 'D' or 'd' -> Destroyer
- 'F' or 'f' -> Frigate

Given $T$ test cases, we need to read a character for each case and output the corresponding ship name.

## Intuition & Mathematical Observation
The problem is a straightforward implementation task involving conditional logic. Since the input character can be either uppercase or lowercase, we must check for both cases (e.g., `id == 'B' || id == 'b'`). Using an `if-else if` ladder is the most efficient way to handle these discrete mappings.

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of character comparisons, leading to linear time complexity relative to the input size.
- **Space Complexity**: $O(1)$, as we only store a single character variable per test case, requiring constant auxiliary space.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Id and Ship
 * Logic: Read a character and map it to the corresponding ship class.
 * Time Complexity: O(T) where T is the number of test cases.
 * Space Complexity: O(1) as we only store a single character.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        char id;
        cin >> id;

        if (id == 'B' || id == 'b') {
            cout << "BattleShip" << "\n";
        } else if (id == 'C' || id == 'c') {
            cout << "Cruiser" << "\n";
        } else if (id == 'D' || id == 'd') {
            cout << "Destroyer" << "\n";
        } else if (id == 'F' || id == 'f') {
            cout << "Frigate" << "\n";
        }
    }

    return 0;
}
```