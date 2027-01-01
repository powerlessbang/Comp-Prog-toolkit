#include<bits/stdc++.h>
void dfs1(int vertex, vector<vector<pair<int,int>>> &adj){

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