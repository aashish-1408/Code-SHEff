#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We are given a sequence of program names. When a program is opened or reopened, 
 * it moves to the front of the list. We need to output the last two characters 
 * of each unique program in the order they appear in the final list (most 
 * recently opened first).
 * 
 * Approach:
 * 1. Process the input in reverse order (from N down to 1).
 * 2. Keep track of the programs already encountered using a hash set (std::unordered_set).
 * 3. If a program has not been seen yet, it means it is part of the final 
 *    alt-tab list. Since we are iterating backwards, the first time we see 
 *    a program, it is its most recent position.
 * 4. Store the last two characters of these unique programs.
 * 5. Print the collected characters in the order they were found.
 * 
 * Complexity:
 * Time: O(N * L), where N is the number of programs and L is the max length of a string.
 * Space: O(N * L) to store the set of program names.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    vector<string> programs(N);
    for (int i = 0; i < N; ++i) {
        cin >> programs[i];
    }

    unordered_set<string> seen;
    string result = "";

    // Iterate backwards to find the most recent occurrences first
    for (int i = N - 1; i >= 0; --i) {
        if (seen.find(programs[i]) == seen.end()) {
            // This is the first time we see this program from the end,
            // meaning it's the most recent occurrence.
            seen.insert(programs[i]);
            
            // Extract the last two characters
            int len = programs[i].length();
            result += programs[i].substr(len - 2);
        }
    }

    cout << result << "\n";

    return 0;
}