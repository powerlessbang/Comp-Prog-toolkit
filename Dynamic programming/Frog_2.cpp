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
    int n, k;
    cin >> n>>k;
    vector<int>arr(n);
    for(auto &x:arr)cin>>x;
    vector<int>dp(n,INF);
    dp[0]=0;
    for(int i=1;i<n;i++){
        int cnt=0;
        int j=i-1;
       while(j>=0 && cnt<k){
            dp[i]=min(dp[i],dp[j]+llabs(arr[i]-arr[j]));
            cnt++;
            j--;
       }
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