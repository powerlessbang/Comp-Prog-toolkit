#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

/************* FUNCTIONS **************/

vector<vector<int>>dp;
int fun(vector<vector<int>>&arr,int n,int w){
    if(n<0)return 0;
    if(dp[n][w]!=-1)return dp[n][w];
    int skip=fun(arr,n-1,w);
    int choose=0;

    if(w-arr[n][0]>=0){
        choose=arr[n][1]+fun(arr,n-1,w-arr[n][0]);
    }
    return dp[n][w]=max(choose,skip);
}


void solve(){
    int n, k;
    cin >> n>>k;
    vector<vector<int>>arr;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        arr.push_back({x,y});
    }
    dp.assign(n,vector<int>(k+1,-1));

    cout<<fun(arr,n-1,k)<<kk;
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