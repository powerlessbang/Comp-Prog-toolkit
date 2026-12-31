#include <iostream>
#include <vector>
#include <queue>
#include <utility>

using namespace std;

// Global variables accessible by both bfs() and main()
vector<vector<bool>> vis;
int rows, cols;

// Direction arrays for Up, Down, Left, Right
int dr[4] = {-1, 1, 0, 0};
int dc[4] = {0, 0, -1, 1};

void bfs(int startR, int startC, vector<vector<int>>& grid) {
    queue<pair<int, int>> q;
    
    // 1. Push starting cell and mark visited immediately
    q.push({startR, startC});
    vis[startR][startC] = true;

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();

        
        // 2. Explore all 4 neighbors
        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            // 3. Boundary check + visited check + valid cell condition
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && !vis[nr][nc]) {
                // Add condition here if needed (e.g., && grid[nr][nc] == 1)
                vis[nr][nc] = true;
                q.push({nr, nc});
            }
        }
    }
}

int main() {
    // Example 3x3 grid input
    rows = 3;
    cols = 3;
    vector<vector<int>> grid = {
        {1, 1, 0},
        {0, 1, 0},
        {0, 1, 1}
    };

    // Initialize 2D visited grid globally
    vis.assign(rows, vector<bool>(cols, false));

    // Run BFS starting from (0, 0)
    bfs(0, 0, grid);

    // Check if bottom-right cell (2, 2) was reached
    if (vis[2][2]) {
        cout << "Reachable!\n";
    } else {
        cout << "Not reachable!\n";
    }

    return 0;
}
