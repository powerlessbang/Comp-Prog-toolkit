#include <bits/stdc++.h>
using namespace std;

// vector<bool> vis;
// bool flag=false;
// void bfs(int start, vector<vector<int>>& adj, int n) {
//     vector<bool> vis(n + 1, false);
//     queue<pair<int,int>> q;
//     q.push({start,-1});
//     vis[start] = true;
//     while(!q.empty()) {
//         auto  [node,parent] = q.front();
//         q.pop();
//         for(auto x : adj[node]) {
//             if(!vis[x]) {
//                 vis[x] = true;
//                 q.push({x,node});
//             }else if(x!=parent && vis[node]==true){
//                 flag=true;
//             }
//         }
//     }
// }

vector<vector<bool>> vis;
int rows, cols;
bool flag=false;
// Direction arrays for Up, Down, Left, Right
int dr[4] = {-1, 1, 0, 0};
int dc[4] = {0, 0, -1, 1};
void bfs(int startR, int startC, vector<vector<int>>& grid) {
    queue<pair<pair<int,int>, pair<int,int>>> q;

    q.push({{startR, startC}, {-1,-1}});
    vis[startR][startC] = true;

    while (!q.empty()) {
        auto [pos, parent] = q.front();
        q.pop();

        auto [r, c] = pos;
        auto [pr, pc] = parent;

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols
                && grid[nr][nc] == grid[r][c]) {

                if (!vis[nr][nc]) {
                    vis[nr][nc] = true;
                    q.push({{nr, nc}, {r, c}});
                }
                else if (make_pair(nr, nc) != make_pair(pr, pc)) {
                    flag = true;
                }
            }
        }
    }
}

int main() {

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    // Input edges
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> vis(n + 1, false);

   

    return 0;
}