#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

bool flag=true;
void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis){
    stack<int> st;
    st.push(node);
    vis[node] = true;

    while(!st.empty()){
        int u = st.top();
        st.pop();

        if(adj[u].size()!=2) flag=false;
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
    vector<bool>vis(n+1,false);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(vis[i]==false){
            cnt++;
            dfs(i,adj,vis);
        }
    }
    
    if(cnt==1 && flag==true){
        cout<<"Yes"<<kk;
    }else{
        cout<<"No"<<kk;
    }
    // Example usage of primes
    // int p = get_next_prime(d+1);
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