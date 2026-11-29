# [Cache Hits (CACHEHIT)](https://www.codechef.com/problems/CACHEHIT)

- **Difficulty Rating**: 1320
- **Solved in**: 2 attempt(s)

## Problem Summary
We are given a memory space of size $N$ divided into blocks of size $B$. A sequence of $M$ memory access requests is provided. When an element at index $x$ is accessed, it resides in block $\lfloor x/B \rfloor$. If the required block is not currently in the cache, we must perform a "cache load" operation. We need to calculate the total number of cache loads required to process the entire sequence of $M$ accesses, assuming the cache is initially empty.

## Intuition & Mathematical Observation
The core of the problem lies in identifying when a cache miss occurs. 
1. **Block Calculation**: Any memory index $x$ belongs to the block index $k = \lfloor x/B \rfloor$. Since integer division in C++ (`x / B`) automatically performs the floor operation for non-negative integers, this is straightforward.
2. **State Tracking**: We maintain a variable `current_block` to track which block is currently loaded in the cache. We initialize this to `-1` to represent that no block is loaded initially.
3. **Transition Logic**: For every incoming request $x$:
   - Calculate the required block: `block_needed = x / B`.
   - Compare `block_needed` with `current_block`.
   - If they are different, it means the required data is not in the cache. We increment our `load_count` and update `current_block` to `block_needed`.
   - If they are the same, it is a "cache hit," and no action is required.

## Complexity Analysis
- **Time Complexity**: $O(M)$ per test case, where $M$ is the number of memory accesses. We iterate through the list of accesses exactly once.
- **Space Complexity**: $O(1)$, as we only store a few integer variables regardless of the input size.

## Solution Code

```cpp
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
```