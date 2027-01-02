#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;


// counting  distacne between one node to another

void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis,vector<int>&dist){
    stack<int> st;
    st.push(node);
    vis[node] = true;
    int cnt=0;
    dist[node]=0;
    while(!st.empty()){
        int u = st.top();
        st.pop();

        for(auto &x : adj[u]){
            if(!vis[x]){
                cnt++;
                vis[x] = true;
                dist[x]=dist[u]+1;
                st.push(x);
            }
        }
    }
}


void solve(){
    int n;
    cin>>n;
    vector<vector<int>>adj(n+1);
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        adj[x].push_back(i);
    }
    vector<bool> vis(n + 1, false);
    vector<int> dist(n + 1, -1);
    
    dfs(1,adj,vis,dist);
    cout<<dist[n]<<kk;

    // Example usage of primes
    // int p = get_next_prime(d+1);
}

/************* MAIN **************/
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