#include <bits/stdc++.h>
using namespace std;

vector<bool> vis;
vector<int> color;

bool bfs(int node, vector<vector<int>>& adj) {

    queue<int> q;
    q.push(node);

    // Start with color 0
    vis[node] = true;
    color[node] = 0;

    while(!q.empty()) {

        // Get the front node and remove it
        int u = q.front();
        q.pop();

        for(auto v : adj[u]) {

            // If neighbor is not visited
            if(!vis[v]) {

                // Mark visited and give opposite color
                vis[v] = true;
                color[v] = 1 - color[u];

                // Process this neighbor later
                q.push(v);
            }

            // If neighbor has the same color,
            // an edge connects two nodes of the same group
            // Therefore, graph is NOT bipartite
            else if(color[v] == color[u]) {
                return false;
            }
        }
    }

    // No coloring conflict found
    return true;
}

int main() {

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    // Build an undirected graph
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vis.assign(n + 1, false);

    // -1 means not colored yet
    color.assign(n + 1, -1);

    // Check all disconnected components
    for(int i = 1; i <= n; i++) {

        if(!vis[i]) {

            if(!bfs(i, adj)) {
                cout << "Not Bipartite\n";
                return 0;
            }
        }
    }

    cout << "Bipartite\n";
}