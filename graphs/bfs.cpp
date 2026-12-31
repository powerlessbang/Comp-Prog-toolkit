#include <bits/stdc++.h>
using namespace std;

void bfs(int start, vector<vector<int>>& adj, int n) {
    vector<bool> vis(n + 1, false);
    queue<int> q;
    q.push(start);
    vis[start] = true;
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";
        for(auto x : adj[node]) {
            if(!vis[x]) {
                vis[x] = true;
                q.push(x);
            }
        }
    }
}
void bfs2(int start, vector<vector<int>>& adj) {
    // 1. Setup: Track visited nodes and prepare the queue
    int n = adj.size();             // Get total number of slots in the adjacency list
    vector<bool> vis(n, false);     // Keep track of visited nodes so we don't visit them twice
    queue<int> q;                   // Queue to explore nodes level-by-level (FIFO: First-In, First-Out)

    // 2. Initialize: Start at the 'start' node
    q.push(start);                  // Add the starting node to the back of the queue
    vis[start] = true;              // Mark it as visited immediately so nothing else pushes it again

    // 3. Main Loop: Keep going until there are no reachable nodes left to explore
    while(!q.empty()) {
        int node = q.front();       // Look at the next node waiting at the front of the queue
        q.pop();                    // Remove that node from the queue
        
        cout << node << " ";        // Process the node (here, just printing it)

        // 4. Explore Neighbors: Check every node directly connected to 'node'
        for(auto x : adj[node]) {
            if(!vis[x]) {           // Only process neighbor 'x' if we haven't visited it yet
                vis[x] = true;      // Mark 'x' visited BEFORE pushing to prevent duplicate entries in the queue
                q.push(x);          // Add 'x' to the back of the queue to explore its neighbors later
            }
        }
    }
}


int main() {

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    bfs(1, adj, n);

    return 0;
}