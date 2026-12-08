# [Chef and Typing (TYPING)](https://www.codechef.com/problems/TYPING)

- **Difficulty Rating**: -1
- **Solved in**: 2 attempt(s)

## Problem Summary
Chef is typing a list of words. The time taken to type a word depends on which hand is used for each character:
- **Left hand**: 'd', 'f'
- **Right hand**: 'j', 'k'
- The first character takes **0.2s** (2 units).
- If the next character is typed with the **same hand**, it takes **0.4s** (4 units).
- If the next character is typed with a **different hand**, it takes **0.2s** (2 units).
- If a word has been typed before, subsequent occurrences take only **half** the time of the first occurrence.

The goal is to calculate the total time taken to type all words in the list.

## Intuition & Mathematical Observation
1. **Hand Mapping**: We can map 'd' and 'f' to one category (e.g., 0) and 'j' and 'k' to another (e.g., 1).
2. **Time Calculation**: For any word, we iterate through its characters. We start with 2 units for the first character. For every subsequent character, we compare its hand with the previous character's hand. If they are the same, add 4; otherwise, add 2.
3. **Memoization**: Since the problem specifies that repeated words take half the time of the first occurrence, we use an `unordered_map` to store the calculated time for each unique word. If a word is encountered again, we simply add `time / 2` to the total.
4. **Efficiency**: Using `unordered_map` allows for $O(1)$ average time complexity lookups, ensuring the solution remains efficient even with a large number of words.

## Complexity Analysis
- **Time Complexity**: $O(N \times L)$, where $N$ is the number of words and $L$ is the average length of a word. We process each character of every word exactly once.
- **Space Complexity**: $O(U \times L)$, where $U$ is the number of unique words and $L$ is the average length of a word, required to store the `unordered_map`.

## Solution Code

```cpp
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
```