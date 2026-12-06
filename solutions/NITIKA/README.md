# [Whats in the Name (NITIKA)](https://www.codechef.com/problems/NITIKA)

- **Difficulty Rating**: 1299
- **Solved in**: 1 attempt(s)

## Problem Summary
The task is to format a person's name based on specific rules:
1. If the name consists of multiple parts, all parts except the last one should be abbreviated to their first letter followed by a period (`.`).
2. The last part of the name must be printed in full.
3. Regardless of the input casing, the first letter of every part must be uppercase, and all subsequent letters must be lowercase.

## Intuition & Mathematical Observation
The problem requires string manipulation and normalization. Since the input can contain varying cases (e.g., "nitika", "NITIKA", "nItIkA"), the most robust approach is to:
1. **Tokenize**: Use `stringstream` to split the input line into individual words, which naturally handles multiple spaces between names.
2. **Normalize**: Iterate through each word, converting the first character to uppercase (`toupper`) and the remaining characters to lowercase (`tolower`).
3. **Conditional Formatting**: Use the index of the word in the vector to decide whether to print the full word (if it's the last index) or just the first character followed by a period (for all other indices).

## Complexity Analysis
- **Time Complexity**: $O(N)$, where $N$ is the total number of characters in the input string. We traverse the string once to tokenize and once more to normalize and print.
- **Space Complexity**: $O(N)$ to store the words in a vector before printing.

## Solution Code

```cpp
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
```