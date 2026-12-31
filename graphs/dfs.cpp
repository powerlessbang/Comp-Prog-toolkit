#include <bits/stdc++.h>
using namespace std;

void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis) {

    vis[node] = true;

    cout << node << " ";

    for(auto x : adj[node]) {
        if(!vis[x]) {
            dfs(x, adj, vis);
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

    dfs(1, adj, vis);

    return 0;
}