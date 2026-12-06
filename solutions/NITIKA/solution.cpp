#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: NITIKA - Whats in the Name
 * Approach:
 * 1. Read the entire line for each test case using getline.
 * 2. Split the line into individual words (parts of the name).
 * 3. For each part:
 *    a. Convert the first character to uppercase.
 *    b. Convert all subsequent characters to lowercase.
 * 4. If it's not the last part, format it as "X. ".
 * 5. If it is the last part, print it as is (with the first letter capitalized).
 */

void solve() {
    string line;
    getline(cin, line);
    
    stringstream ss(line);
    string word;
    vector<string> parts;
    
    while (ss >> word) {
        // Normalize the word: first char upper, rest lower
        for (int i = 0; i < word.length(); ++i) {
            if (i == 0) {
                word[i] = toupper(word[i]);
            } else {
                word[i] = tolower(word[i]);
            }
        }
        parts.push_back(word);
    }
    
    int n = parts.size();
    for (int i = 0; i < n; ++i) {
        if (i < n - 1) {
            // Abbreviate all parts except the last one
            cout << parts[i][0] << ". ";
        } else {
            // Print the last part in full
            cout << parts[i];
        }
    }
    cout << "\n";
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    string t_str;
    getline(cin, t_str);
    t = stoi(t_str);
    
    while (t--) {
        solve();
    }
    
    return 0;
}