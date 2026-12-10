# [Byte to Bit (BITOBYT)](https://www.codechef.com/problems/BITOBYT)

- **Difficulty Rating**: 1395
- **Solved in**: 2 attempt(s)

## Problem Summary
We start with 1 "Bit" at $t=0$. The life cycle of these units follows a specific pattern:
1. **Bit**: Lasts for 2 ms (from $t=0$ to $t=2$). After 2 ms, it becomes a **Nibble**.
2. **Nibble**: Lasts for 8 ms (from $t=2$ to $t=10$). After 8 ms, it becomes a **Byte**.
3. **Byte**: Lasts for 16 ms (from $t=10$ to $t=26$). After 16 ms, it splits into 2 **Bits**.

Given a time $N$, we need to determine how many Bits, Nibbles, and Bytes exist at that specific moment.

## Intuition & Mathematical Observation
The cycle repeats every 26 ms ($2 + 8 + 16 = 26$). Because every Byte splits into 2 Bits, the total population of units doubles every 26 ms.

1. **Time Adjustment**: Since the state changes at the *start* of a millisecond, we analyze the state at $t = N-1$.
2. **Cycle Calculation**: 
   - The number of full 26 ms cycles passed is `cycle_idx = (N - 1) / 26`.
   - The total number of units currently in the same state is $2^{\text{cycle\_idx}}$.
3. **State Determination**:
   - Let $T = (N - 1) \pmod{26}$.
   - If $0 \le T < 2$, the units are in the **Bit** phase.
   - If $2 \le T < 10$, the units are in the **Nibble** phase.
   - If $10 \le T < 26$, the units are in the **Byte** phase.

Using bitwise shifting (`1LL << cycle_idx`), we can efficiently calculate the population growth. Since $N \le 1600$, the maximum `cycle_idx` is approximately 61, which fits perfectly within a 64-bit integer (`long long`).

## Complexity Analysis
- **Time Complexity**: $O(1)$ per test case, as the calculations involve basic arithmetic and bitwise operations.
- **Space Complexity**: $O(1)$, as we only use a few variables to store the state.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * The life cycle of a single Bit:
 * 0-2 ms: Bit
 * 2-10 ms: Nibble (2+8)
 * 10-26 ms: Byte (2+8+16)
 * At 26 ms, the Byte splits into 2 Bits.
 */

void solve() {
    int N;
    if (!(cin >> N)) return;
    
    // The state at time N is determined by the elapsed time N-1.
    int time = N - 1;
    
    int cycle_idx = time / 26;
    int T = time % 26;
    
    // Calculate 2^cycle_idx. 
    // 1LL << 61 fits in a signed 64-bit integer.
    long long count = 1LL << cycle_idx;
    
    long long bits = 0, nibbles = 0, bytes = 0;
    
    if (T < 2) {
        bits = count;
    } else if (T < 10) {
        nibbles = count;
    } else {
        bytes = count;
    }
    
    cout << bits << " " << nibbles << " " << bytes << "\n";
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