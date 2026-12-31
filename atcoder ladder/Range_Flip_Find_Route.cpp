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
vector<vector<int>>dp;
int fun(vector<vector<char>>&arr,int n,int m){
    if(n<0 || m<0)return INF;
    if(n==0 && m==0){
        if(arr[n][m]=='#')return 1;
        return 0;
    }
    if(dp[n][m]!=-1)return dp[n][m];
    int up=INF;
    if(n-1>=0){
        if(arr[n][m]=='#' && arr[n-1][m]=='.'){
            up=1+fun(arr,n-1,m);
        }else{
            up=fun(arr,n-1,m);

        }
    }
    int left=INF;
    if(m-1>=0){
       
        if(arr[n][m]=='#' && arr[n][m-1]=='.'){
            left=1+fun(arr,n,m-1);
        }else{
            left=fun(arr,n,m-1);

        }
    }
    return dp[n][m]= min(left,up);
}


void solve(){
    int n, m;
    cin >> n>>m;
    vector<vector<char>>arr(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    dp.assign(n,vector<int>(m,-1));
    cout<<fun(arr,n-1,m-1)<<kk;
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