#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis,vector<int>&dist){
    stack<int> st;
    st.push(node);
    vis[node] = true;
    dist[node]=0;
    while(!st.empty()){
        int u = st.top();
        st.pop();

        for(auto &x : adj[u]){
            if(!vis[x]){

                vis[x] = true;
                dist[x]=dist[u]+1;
                st.push(x);
            }
        }
    }
}


void solve(){
    int n, m;
    cin >> n;
    vector<vector<int>>adj(2*n+2);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        adj[x].push_back(2*i);
        adj[x].push_back(2*i+1);
    }
    vector<int>dis(2*n+2,-1);
    vector<bool>vis(2*n+2,false);
    dfs(1,adj,vis,dis);
    for(int i=1;i<=2*n+1;i++){
        cout<<dis[i]<<kk;
    }
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;
    while(t--){
        solve();
    }
    return 0;
}