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