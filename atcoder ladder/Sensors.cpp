#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

/************* FUNCTIONS **************/
int power(int a, int b, int mod = MOD) {
    int res = 1;
    while(b) {
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

const int N = 200000;
vector<int> primes;
bool isprime[N];

void sieve() {
    fill(isprime, isprime + N, true);
    isprime[0] = isprime[1] = false;
    for (int i = 2; i * i < N; i++) {
        if (isprime[i]) {
            for (int j = i * i; j < N; j += i) {
                isprime[j] = false;
            }
        }
    }
    for (int i = 2; i < N; i++) {
        if (isprime[i]) primes.push_back(i);
    }
}

int get_next_prime(int x) {
    return *lower_bound(primes.begin(), primes.end(), x);
}

/****************SOLVING**********************/
/*
Problem Understanding:

*/




int n, m;

int dx[] = {-1, 1, 0, 0, -1, -1, 1, 1};
int dy[] = {0, 0, -1, 1, -1, 1, -1, 1};

vector<vector<int>> vis;
void dfs(int sx, int sy, vector<vector<char>>& a) {


    stack<pair<int,int>> st;

    st.push({sx, sy});
    vis[sx][sy] = 1;

    while(!st.empty()) {

        auto [x, y] = st.top();
        st.pop();

        for(int i = 0; i < 8; i++) {

            int nx = x + dx[i];
            int ny = y + dy[i];

            // Check boundaries
            if(nx < 0 || ny < 0 || nx >= n || ny >= m)
                continue;

            // Check visited
            if(vis[nx][ny]==1)
                continue;

            // Check blocked cells
            if(a[nx][ny] == '.')
                continue;

            vis[nx][ny] = 1;
            st.push({nx, ny});
        }
    }
}



void solve(){
    cin >> n>>m;
    vis.assign(n,vector<int>(m,0));
    vector<vector<char>>arr(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(vis[i][j]==false && arr[i][j]=='#'){
                dfs(i,j,arr);
                cnt++;
            }
        }
    }
    cout<<cnt<<kk;
    // Example usage of primes
    // int p = get_next_prime(d+1);
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    sieve();
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}