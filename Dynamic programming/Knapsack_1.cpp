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

vector<vector<int>>dp;
int fun(vector<vector<int>>&arr,int w,int n){
    if(n<0){
        return 0;
    }
    if(dp[n][w]!=-1){
        return dp[n][w];
    }
    int choose=0;
    int skip=0;
    skip=fun(arr,w,n-1);
    if(w-arr[n][0]>=0){
        choose=arr[n][1]+fun(arr,w-arr[n][0],n-1);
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
    cout<<fun(arr,k,n-1)<<kk;
    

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