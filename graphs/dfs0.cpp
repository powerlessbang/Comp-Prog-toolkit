#include<bits/stdc++.h>
void dfs(int vertex, vector<vector<pair<int,int>>> &adj){

    // 1. Take action on vertex after entering the vertex
    vis[vertex] = true;

    for(auto &x : adj[vertex]){
        int child = x.first;
        int weight = x.second;

        // 2. Take action on child  before entering child node
        if(vis[child]) continue;

        dfs1(child, adj);

        // 3. Take action on child  after exiting child node
    }

    // 4. Take action on vertex before exiting
}


//////////////////

void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis){
    stack<int> st;
    st.push(node);
    vis[node] = true;

    while(!st.empty()){
        int u = st.top();
        st.pop();

        for(auto &x : adj[u]){
            if(!vis[x]){
                vis[x] = true;
                st.push(x);
            }
        }
    }
}
///////////////////////////////////////

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void dfs(int x, int y, vector<vector<int>>& adj,
         vector<vector<bool>>& vis, int n, int m) {

    stack<pair<int,int>> st;
    st.push({x, y});
    vis[x][y] = true;

    while (!st.empty()) {
        auto [r, c] = st.top();
        st.pop();

        for (int i = 0; i < 4; i++) {
            int nr = r + dx[i];
            int nc = c + dy[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                adj[nr][nc] == 1 && !vis[nr][nc]) {

                vis[nr][nc] = true;
                st.push({nr, nc});
            }
        }
    }
}

////////////////////


int dx[] = {-1, 1, 0, 0, -1, -1, 1, 1};
int dy[] = {0, 0, -1, 1, -1, 1, -1, 1};

void dfs(int x, int y, vector<vector<int>>& adj,
         vector<vector<bool>>& vis, int n, int m) {

    stack<pair<int,int>> st;
    st.push({x, y});
    vis[x][y] = true;

    while (!st.empty()) {
        auto [r, c] = st.top();
        st.pop();

        for (int i = 0; i < 8; i++) {
            int nr = r + dx[i];
            int nc = c + dy[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                adj[nr][nc] == 1 && !vis[nr][nc]) {

                vis[nr][nc] = true;
                st.push({nr, nc});
            }
        }
    }
}