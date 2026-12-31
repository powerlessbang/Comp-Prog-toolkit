#include <bits/stdc++.h>
using namespace std;

vector<bool> vis;
vector<int> ans;
void dfs(int node, vector<vector<int>>& adj) {
    stack<pair<int,int>> st;
    st.push({node, 0});

    while (!st.empty()) {
        auto [u, state] = st.top();
        st.pop();

        if (state == 1) {
            ans.push_back(u);
            continue;
        }

        if (vis[u]) continue;

        vis[u] = true;

        st.push({u, 1});

        for (auto v : adj[u]) {
            if (!vis[v]) {
                st.push({v, 0});
            }
        }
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

    vis.assign(n + 1, false);

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            dfs(i, adj);
        }
    }

    reverse(ans.begin(), ans.end());

    for (auto x : ans) cout << x << " ";
}