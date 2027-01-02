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
    vector<int>arr;
    arr.push_back(node);
    while(!st.empty()){
        int u = st.top();
        st.pop();

        for(auto &x : adj[u]){
            if(!vis[x]){
                arr.push_back(x);
                vis[x] = true;
                st.push(x);
            }
        }
    }
    sort(arr.rbegin(),arr.rend());
    for(auto &x:arr){
        cout<<x<<" ";
    }
}

void solve(){
    int n, m;
    cin >> n>>m;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        adj[x+1].push_back(x);
        adj[x].push_back(x+1);
    }
    vector<bool>vis(n+1,false);
    for(int i=1;i<=n;i++){
        if(vis[i]==false){
            dfs(i,adj,vis);
        }
    }
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);  
    int t=1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}