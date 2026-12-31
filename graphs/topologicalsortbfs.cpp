#include <bits/stdc++.h>
using namespace std;

vector<int> ans;

void bfs(int n, vector<vector<int>>& adj) {
    vector<int> indegree(n + 1, 0);

    for (int u = 1; u <= n; u++) {
        for (auto v : adj[u]) {
            indegree[v]++;
        }
    }
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        ans.push_back(u);

        for (auto v : adj[u]) {
            indegree[v]--;

            if (indegree[v] == 0) {
                q.push(v);
            }
        }
    }

    if (ans.size() != n) {
        ans.clear(); // Cycle detected
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
    }

    bfs(n, adj);

    if (ans.empty()) {
        cout << "Cycle detected";
        return 0;
    }

    for (auto x : ans) cout << x << " ";
}