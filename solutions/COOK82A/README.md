# [La Liga (COOK82A)](https://www.codechef.com/problems/COOK82A)

- **Difficulty Rating**: 956
- **Solved in**: 1 attempt(s)

## Problem Summary
The problem asks us to determine the winner of the La Liga title based on the results of two final matches: Real Madrid vs. Malaga and Barcelona vs. Eibar. 

The rules provided are:
1. Real Madrid wins the title **unless** they lose their match against Malaga **and** Barcelona wins their match against Eibar.
2. If both of those conditions are met (Real Madrid loses AND Barcelona wins), Barcelona is the champion.
3. Otherwise, Real Madrid is the champion.

## Intuition & Mathematical Observation
The logic is straightforward conditional checking. We need to parse the input to identify the goals scored by each of the four teams. 

- Let $R$ be Real Madrid's goals and $M$ be Malaga's goals.
- Let $B$ be Barcelona's goals and $E$ be Eibar's goals.

The condition for Barcelona to win is:
$$(R < M) \land (B > E)$$

If this boolean expression evaluates to `true`, the output is "Barcelona". In all other cases (including draws or Real Madrid winning), the output is "RealMadrid".

## Complexity Analysis
- **Time Complexity**: $O(T)$, where $T$ is the number of test cases. For each test case, we perform a constant number of operations (reading 4 lines and performing simple comparisons), resulting in $O(1)$ per test case.
- **Space Complexity**: $O(1)$, as we only use a few integer variables to store the goal counts regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Real Madrid wins the title unless:
 * 1. Real Madrid loses to Malaga (RealMadrid_goals < Malaga_goals)
 * 2. Barcelona wins against Eibar (Barcelona_goals > Eibar_goals)
 * 
 * If both conditions are met, Barcelona wins. Otherwise, RealMadrid wins.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int realMadridGoals = 0, malagaGoals = 0;
        int barcelonaGoals = 0, eibarGoals = 0;

        // Read 4 lines for each scenario
        for (int i = 0; i < 4; ++i) {
            string teamName;
            int goals;
            cin >> teamName >> goals;

            if (teamName == "RealMadrid") {
                realMadridGoals = goals;
            } else if (teamName == "Malaga") {
                malagaGoals = goals;
            } else if (teamName == "Barcelona") {
                barcelonaGoals = goals;
            } else if (teamName == "Eibar") {
                eibarGoals = goals;
            }
        }

        // Check conditions
        bool realMadridLoses = (realMadridGoals < malagaGoals);
        bool barcelonaWins = (barcelonaGoals > eibarGoals);

        if (realMadridLoses && barcelonaWins) {
            cout << "Barcelona" << "\n";
        } else {
            cout << "RealMadrid" << "\n";
        }
    }

    return 0;
}
```