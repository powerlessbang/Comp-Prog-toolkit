// forest
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

vector<bool>vis;
int prev=-1;

bool dfs1(int vertex, int parent,vector<vector<pair<int,int>>> &adj){

    // 1. Take action on vertex after entering
    vis[vertex] = true;

    for(auto &x : adj[vertex]){
        int child = x.first;
        int weight = x.second;

        // 2. Take action on child node before entering DFS
        if(child!=parent && vis[child]==true)return true;
        if(vis[child]) continue;
        
        if(dfs1(child, vertex ,adj)==true) return true;

        // 3. Take action on child node after exiting DFS
    }
    return false;
    // 4. Take action on vertex before exiting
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
    for(int i=1;i<=n;i++){
        if(vis[i]==false){
            if(dfs1(i,-1,adj)){
                cout<<"YES"<<kk;
                break;
            }
        }
    }
    
    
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