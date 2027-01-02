#include <bits/stdc++.h>
using namespace std;

int components = 0;

void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis) {
    vis[node] = true;

    for (auto &x : adj[node]) {
        if (!vis[x]) {
            dfs(x, adj, vis);
        }
    }
}

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n+1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> vis(n+1, false);

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            components++;
            dfs(i, adj, vis);
        }
    }

    cout << m - n + components << endl;;
}