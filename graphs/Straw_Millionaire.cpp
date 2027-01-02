#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;


void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis){
    stack<int> st;
    st.push(node);
    vis[node] = true;
    int cnt=1;
    while(!st.empty()){
        int u = st.top();
        st.pop();

        for(auto &x : adj[u]){
            if(!vis[x]){
                vis[x] = true;
                st.push(x);
                cnt++;
            }
        }
    }
    cout<<cnt<<kk;
}


void solve(){
    int n, m;
    cin >> n>>m;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    vector<bool>vis(n+1,false);
    dfs(1,adj,vis);
    

 
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t
    while(t--){
        solve();
    }
    return 0;
}