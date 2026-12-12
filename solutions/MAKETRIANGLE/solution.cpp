#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * A triangle is non-degenerate if:
 * 1. X + Y > Z
 * 2. Y + Z > X
 * 3. X + Z > Y
 * 
 * Given the constraints (X, Y, Z <= 10), we can use a Breadth-First Search (BFS) 
 * or simply observe that the number of moves will be small. 
 * Since we want the minimum moves, BFS is an optimal approach to find the shortest path 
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

        // Possible moves
        int next_states[3][3] = {
            {curr.x + 1, curr.y, curr.z},
            {curr.x, curr.y + 1, curr.z},
            {curr.x, curr.y, curr.z + 1}
        };

        for (int i = 0; i < 3; ++i) {
            int nx = next_states[i][0];
            int ny = next_states[i][1];
            int nz = next_states[i][2];

            if (nx + ny > nz && ny + nz > nx && nx + nz > ny) {
                return curr.dist + 1;
            }

            if (visited.find({nx, ny, nz}) == visited.end()) {
                visited.insert({nx, ny, nz});
                q.push({nx, ny, nz, curr.dist + 1});
            }
        }
    }
    return -1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        cout << solve() << "\n";
    }
    return 0;
}