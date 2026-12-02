# [Chef and Memory Limit (CBARG)](https://www.codechef.com/problems/CBARG)

- **Difficulty Rating**: 1255
- **Solved in**: 1 attempt(s)

## Problem Summary
Chef is processing a sequence of $N$ memory requests. For each request $i$, the system must allocate exactly $M_i$ units of memory. The system starts with 0 units of memory allocated. When a new request $M_i$ arrives:
- If $M_i$ is greater than the currently allocated memory, the system allocates the difference ($M_i - \text{current}$).
- If $M_i$ is less than or equal to the current memory, the system deallocates the excess memory.
The goal is to calculate the **total amount of memory allocated** throughout the entire process.

## Intuition & Mathematical Observation
The key observation is that we only care about the *increases* in memory usage. 
- Let `current_memory` track the amount of memory currently held by the system.
- For every new request $M_i$:
    - If $M_i > \text{current\_memory}$, the system must perform a new allocation of size $(M_i - \text{current\_memory})$. We add this value to our `total_allocated` counter.
    - If $M_i \le \text{current\_memory}$, no new allocation is required (the system simply frees up the difference).
- After processing the request, we update `current_memory` to $M_i$.

**Data Type Note:** Since $M_i$ can be up to $10^9$ and $N$ up to $10^5$, the `total_allocated` sum can exceed the capacity of a 32-bit integer. Therefore, we must use `long long` to prevent overflow.

## Complexity Analysis
- **Time Complexity**: $O(N)$ per test case, where $N$ is the number of memory requests. We iterate through the list of requests exactly once.
- **Space Complexity**: $O(1)$, as we only store a few variables (`total_allocated`, `current_memory`, and the current request `m`) regardless of the input size.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We start with 0 memory allocated.
 * For each test file i with memory requirement M_i:
 * - If M_i > current_allocated_memory, we allocate (M_i - current_allocated_memory).
 * - If M_i <= current_allocated_memory, we deallocate (current_allocated_memory - M_i).
 * 
 * The problem asks for the total memory *allocated* throughout the process.
 * Deallocations do not count towards the total memory allocated.
 */

void solve() {
    int n;
    if (!(cin >> n)) return;
    
    long long total_allocated = 0;
    long long current_memory = 0;
    
    for (int i = 0; i < n; ++i) {
        long long m;
        cin >> m;
        // Only add to total if the new request requires more memory than we currently have
        if (m > current_memory) {
            total_allocated += (m - current_memory);
        }
        // Update current memory to the new requirement
        current_memory = m;
    }
    
    cout << total_allocated << "\n";
}

int main() {
    // Optimize I/O operations for faster execution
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