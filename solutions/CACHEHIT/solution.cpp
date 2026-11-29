#include <iostream>
#include <vector>

using namespace std;

/**
 * Problem Analysis:
 * - The memory is divided into blocks of size B.
 * - Element at index x belongs to block: floor(x / B).
 * - We need to count how many times the block index changes as we process the sequence of accesses.
 * - Initially, the cache is empty (no block loaded).
 */

void solve() {
    int N, B, M;
    if (!(cin >> N >> B >> M)) return;

    int load_count = 0;
    int current_block = -1; // -1 indicates no block is currently in cache

    for (int i = 0; i < M; ++i) {
        int x;
        cin >> x;
        
        int block_needed = x / B;
        
        // If the required block is not in the cache, load it
        if (block_needed != current_block) {
            load_count++;
            current_block = block_needed;
        }
    }

    cout << load_count << "\n";
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}