# [Traffic Light (TRAFFICLIGHT)](https://www.codechef.com/problems/TRAFFICLIGHT)

- **Difficulty Rating**: -1
- **Solved in**: 2 attempt(s)

## Problem Summary
The problem asks us to determine the state of a traffic light at a given time $T$. The traffic light follows a repeating cycle: it remains **GREEN** for $G$ seconds and then **RED** for $R$ seconds. We need to output whether the light is "GREEN" or "RED" at exactly $T$ seconds.

## Intuition & Mathematical Observation
The traffic light operates on a periodic cycle with a total duration of $G + R$ seconds. 

1. **Cycle Period**: The pattern repeats every $G + R$ seconds.
2. **Position in Cycle**: To find the state at time $T$, we calculate the remainder of $T$ divided by the total cycle duration:
   $$pos = T \pmod{G + R}$$
3. **State Determination**:
   - If $0 \le pos < G$, the light is in the **GREEN** phase.
   - If $G \le pos < G + R$, the light is in the **RED** phase.

By using the modulo operator, we effectively "map" any time $T$ into the first cycle $[0, G+R-1]$, allowing us to compare the position directly against the threshold $G$.

## Complexity Analysis
- **Time Complexity**: $O(1)$, as the solution involves a single arithmetic operation (modulo) and a conditional check, regardless of the size of the input values.
- **Space Complexity**: $O(1)$, as we only use a constant amount of memory to store the variables $G, R, T$, and $pos$.

## Solution Code

```cpp
#include <iostream>

using namespace std;

/**
 * Problem Analysis:
 * The traffic light cycle has a period of (G + R) seconds.
 * At any time T, the position within the current cycle is T % (G + R).
 * 
 * The light is GREEN during the interval [0, G) within each cycle.
 * The light is RED during the interval [G, G + R) within each cycle.
 */

int main() {
    // Optimize I/O operations for faster execution
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long G, R, T;
    
    // Read G, R, and T from standard input
    if (cin >> G >> R >> T) {
        // Calculate the total duration of one full cycle
        long long cycle_time = G + R;
        
        // Calculate the position within the current cycle
        long long pos = T % cycle_time;

        // If pos is less than G, it's in the green phase.
        // Otherwise, it's in the red phase.
        if (pos < G) {
            cout << "GREEN" << endl;
        } else {
            cout << "RED" << endl;
        }
    }

    return 0;
}
```