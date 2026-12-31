#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

// adj matrix
void solve1(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>arr(n,vector<int>(n,0));
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        arr[u][v]=w;
        arr[v][u]=w;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<kk;
    }
}



/// adj list
void solve2(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>> arr(n);
    for(int i=0;i<m;i++){
        int u,v,w;cin>>u>>v>>w;
        arr[u].push_back({v,w});
        arr[v].push_back({u,w});
    }
    for(int i=0;i<n;i++){
        cout<<i<<": ";
        for(auto &x:arr[i]){
            cout<<x.first<<" "<<x.second<<" ";
        }cout<<kk;
    }cout<<kk;
}

// dfs

vector<bool>vis;
void dfs1(int node,vector<vector<pair<int,int>>>&adj){
    vis[node]=true;
    for(auto &x:adj[node]){
        int child=x.first;
        if(vis[child]==false){
            dfs1(child,adj);
        }
    }
}
//ietrative;
void dfs2(int node,vector<vector<pair<int,int>>> &adj){
    stack<int>st;
    st.push(node);
    while(st.empty()==false){
        int curr=st.top();
        st.pop();
        if(vis[curr]==true)continue;
        vis[curr]=true;
        for(auto &x: adj[curr]){
            int child =x.first;
            if(vis[child]==false){
                st.push(child);
            }
        }

    }
}
void solve3(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>>adj(n);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back({v,1});
        adj[v].push_back({u,1});
    }
    vis.assign(n,false);
    
}
/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while(t--){
        solve3();
    }
    return 0;
}