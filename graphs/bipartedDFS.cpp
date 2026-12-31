#include <bits/stdc++.h>
using namespace std;

vector<bool> vis;
vector<int> color;

bool dfs(int node, vector<vector<int>>& adj) {

    stack<int> st;
    st.push(node);

    // Start with color 0
    vis[node] = true;
    color[node] = 0;

    while(!st.empty()) {

        // Get the top node and remove it
        int u = st.top();
        st.pop();

        for(auto v : adj[u]) {

            // If neighbor is not visited
            if(!vis[v]) {

                // Mark visited and assign opposite color
                vis[v] = true;
                color[v] = 1 - color[u];

                // Explore this neighbor later
                st.push(v);
            }

            // If neighbor has the same color,
            // both endpoints of an edge have the same color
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

    // Check every component (disconnected graphs too)
    for(int i = 1; i <= n; i++) {

        if(!vis[i]) {

            // If any component cannot be colored,
            // the entire graph is not bipartite
            if(!dfs(i, adj)) {
                cout << "Not Bipartite\n";
                return 0;
            }
        }
    }

    cout << "Bipartite\n";
}