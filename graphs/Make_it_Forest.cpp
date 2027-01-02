#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;


void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis) {
    vis[node] = true;

    for (auto &x : adj[node]) {
        if (!vis[x]) {
            dfs(x, adj, vis);
        }
    }
}


void solve(){
    int n, m;
    cin >> n>>m;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int cnt=0;
    vector<bool>vis(n+1,false);
    for(int i=1;i<=n;i++){
        if(vis[i]==false){
            cnt++;
            dfs(i,adj,vis);
        }
    }
   int cycles=m-n+cnt;
   cout<<cycles<<kk;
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