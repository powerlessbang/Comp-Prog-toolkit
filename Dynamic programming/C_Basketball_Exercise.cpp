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
// vector<vector<int>>dp;

// int fun(vector<vector<int>>&arr,int n,int last){
   
//     if(n<0){
//         return 0;
//     }
//     if(dp[n][last]!=-1)return dp[n][last];
//     int skip=fun(arr,n-1,last);
//     int ans=0;
//     if(last!=0){
//         ans=max(ans,arr[n][0]+fun(arr,n-1,0));
//     }
//     if(last!=1){
//         ans=max(ans,arr[n][1]+fun(arr,n-1,1));
//     }
//     return dp[n][last]=max(ans,skip);
// }
void solve(){
    int n;
    cin >> n;
    vector<int>arr1(n);
    vector<int>arr2(n);
    vector<vector<int>>arr;
    for(auto &x:arr1)cin>>x;
    for(auto &x:arr2)cin>>x;
    for(int i=0;i<n;i++){
        arr.push_back({arr1[i],arr2[i]});
    }
    // cout<<fun(arr,n-1,2)<<kk;
    vector<vector<int>>dp(n,vector<int>(3,-1));
    dp[0][0]=arr[0][0];
    dp[0][1]=arr[0][1];
    dp[0][2]=0;
    for(int i=1;i<n;i++){
        int skip=max({dp[i-1][0],dp[i-1][1],dp[i-1][2]});
        int choose0=arr[i][0]+max(dp[i-1][1],dp[i-1][2]);
        int choose1=arr[i][1]+max(dp[i-1][0],dp[i-1][2]);
        dp[i][0]=choose0;
        dp[i][1]=choose1;
        dp[i][2]=skip;
    }
    cout<<max({dp[n-1][0],dp[n-1][1],dp[n-1][2]})<<kk;
   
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