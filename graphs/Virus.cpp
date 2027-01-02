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
    cin >> n>>m;
    vector<vector<int>>adj(n+1);
    vector<pair<int,int>>arr;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        arr.push_back({x,y});
    }

    for(int i=0;i<n;i++){
        int a=arr[i].first;
        int b=arr[i].second;
        for(int j=0;j<n;j++){
            int tx=arr[j].first;
            int ty=arr[j].second;
            int d=(a-tx)*(a-tx)+(b-ty)*(b-ty);
            
            if(d<=m*m){
                adj[i+1].push_back(j+1);
                adj[j+1].push_back(i+1);
            }
        }
    }
    vector<bool>vis(n+1,false);
    dfs(1,adj,vis);
    for(int i=0;i<n;i++){
        if(vis[i+1]==true){
            cout<<"Yes"<<kk;
        }else{
            cout<<"No"<<kk;
        }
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