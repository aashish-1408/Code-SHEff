# [Make Triangle (MAKETRIANGLE)](https://www.codechef.com/problems/MAKETRIANGLE)

- **Difficulty Rating**: 714
- **Solved in**: 1 attempt(s)

## Problem Summary
Given three integers $X, Y,$ and $Z$, we need to determine the minimum number of operations required to make them the sides of a non-degenerate triangle. In one operation, you can increment any of the three integers by 1. A triangle is non-degenerate if it satisfies the triangle inequality:
1. $X + Y > Z$
2. $Y + Z > X$
3. $X + Z > Y$

## Intuition & Mathematical Observation
The triangle inequality theorem states that for any three sides to form a triangle, the sum of any two sides must be strictly greater than the third side. 

Since the constraints on $X, Y,$ and $Z$ are very small (up to 10), the state space is limited. We are looking for the **minimum** number of operations, which makes **Breadth-First Search (BFS)** an ideal candidate. BFS explores states layer by layer based on the number of operations performed, ensuring that the first time we reach a valid triangle state, we have found the shortest path (minimum moves).

- **State Representation**: A triplet $(X, Y, Z)$.
- **Transitions**: From any state, we can move to $(X+1, Y, Z)$, $(X, Y+1, Z)$, or $(X, Y, Z+1)$.
- **Termination**: The search stops as soon as the condition $(X+Y > Z) \land (Y+Z > X) \land (X+Z > Y)$ is met.

## Complexity Analysis
- **Time Complexity**: $O(N^3)$, where $N$ is the maximum value reached during the search. Given the small constraints and the nature of the triangle inequality, the search space is very small, making this approach highly efficient.
- **Space Complexity**: $O(N^3)$ to store the `visited` states in the `set` and the queue.

## Solution Code

```cpp
#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A triangle is non-degenerate if:
 * 1. X + Y > Z
 * 2. Y + Z > X
 * 3. X + Z > Y
 * 
 * Given the constraints, BFS is an optimal approach to find the shortest path 
 * in the state space (X, Y, Z).
 */

struct State {
    int x, y, z, dist;
};

int solve() {
    int x, y, z;
    cin >> x >> y >> z;

    // Check if already a triangle
    if (x + y > z && y + z > x && x + z > y) {
        return 0;
    }

    // BFS to find the minimum moves
    queue<State> q;
    q.push({x, y, z, 0});
    
    // Using a set to keep track of visited states to avoid cycles/redundancy
    set<tuple<int, int, int>> visited;
    visited.insert({x, y, z});

    while (!q.empty()) {
        State curr = q.front();
        q.pop();

        // Possible moves: increment one of the three sides
        int next_states[3][3] = {
            {curr.x + 1, curr.y, curr.z},
            {curr.x, curr.y + 1, curr.z},
            {curr.x, curr.y, curr.z + 1}
        };

        for (int i = 0; i < 3; ++i) {
            int nx = next_states[i][0];
            int ny = next_states[i][1];
            int nz = next_states[i][2];

            // Check if the new state forms a valid triangle
            if (nx + ny > nz && ny + nz > nx && nx + nz > ny) {
                return curr.dist + 1;
            }

            // If not visited, add to queue
            if (visited.find({nx, ny, nz}) == visited.end()) {
                visited.insert({nx, ny, nz});
                q.push({nx, ny, nz, curr.dist + 1});
            }
        }
    }
    return -1;
}

int main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        cout << solve() << "\n";
    }
    return 0;
}
```