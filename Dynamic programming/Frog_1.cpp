#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

/************* FUNCTIONS **************/


/****************SOLVING**********************/
/*
Problem Understanding:

*/
void solve(){
    int n, m;
    cin >> n;
    vector<int>arr(n);
    for(auto &x:arr)cin>>x;
    vector<int>dp(n,INF);
    dp[0]=0;
    for(int i=1;i<n;i++){
        dp[i]=dp[i-1]+llabs(arr[i]-arr[i-1]);
        if(i>=2){
            dp[i]=min(dp[i],dp[i-2]+llabs(arr[i-2]-arr[i]));
        }
    // Example usage of primes
    // int p = get_next_prime(d+1);
}
    cout<<dp[n-1]<<kk;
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