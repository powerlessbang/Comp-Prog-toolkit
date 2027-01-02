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


void solve(){
    int n, m;
    cin >> n;
    vector<vector<int>>adj(n+1);
    vector<int>arr;
    for(int i=1;i<=n;i++){
        int u,v;
        cin>>u>>v;
        if(u==0 && v==0){
            arr.push_back(i);
        }else{
            adj[u].push_back(i);
            adj[v].push_back(i);

        }
    }
    vector<bool>vis(n+1,false);
    for(auto &x:arr){
        dfs(x,adj,vis);
    }
    int cnt=0;
    for(auto x:vis){
        if(x==true)cnt++;
    }
    cout<<cnt<<kk;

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