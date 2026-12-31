// forest
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

vector<bool>vis;
vector<vector<int>>con;
vector<int>current;
int prev=-1;
void dfs1(int node,vector<vector<pair<int,int>>>&adj){
    
    vis[node]=true;
    current.push_back(node);
    for(auto &x:adj[node]){
        int child=x.first;
        if(vis[child]==false){
            dfs1(child,adj);
        }
    }
}

void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    vis.assign(n+1,false);
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(vis[i]==false){
            current.clear();
            dfs1(i,adj);
            cnt++;
            con.push_back(current);
        }
    }
    cout<<cnt<<kk;
    cout<<con.size()<<kk;
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}