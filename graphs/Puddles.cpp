#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};


void dfs(int x, int y, vector<vector<char>>& adj,
         vector<vector<bool>>& vis, int n, int m,int &cnt) {

    stack<pair<int,int>> st;
    st.push({x, y});
    vis[x][y] = true;
    if(x==0 || y==0 || x==n-1 || y==m-1)cnt++;
    while (!st.empty()) {
        auto [r, c] = st.top();
        st.pop();

        for (int i = 0; i < 4; i++) {
            int nr = r + dx[i];
            int nc = c + dy[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                
                adj[nr][nc] == '.' && !vis[nr][nc]) {
                if(nr==0 || nc==0 || nr==n-1 || nc==m-1)cnt++;
                vis[nr][nc] = true;
                st.push({nr, nc});
            }
        }
    }
}


void solve(){
    int n, m;
    cin >> n>>m;
    vector<vector<char>>arr(n,vector<char>(m));
    vector<vector<bool>>vis(n,vector<bool>(m,false));
    for(auto &x:arr){
        for(auto &y:x){
            cin>>y;
        }
    }
    int ans=0;
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vis[i][j] &&  arr[i][j]=='.'){
                int cnt=0;
                dfs(i,j,arr,vis,n,m,cnt);
                if(cnt==0){
                    ans++;
                }
            }
        }
    }
    cout<<ans<<kk;
    // Example usage of primes
    // int p = get_next_prime(d+1);
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // sieve();
    int t = 1;
    // cin >> t
    while(t--){
        solve();
    }
    return 0;
}