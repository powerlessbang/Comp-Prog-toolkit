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
int fun(vector<vector<char>>&arr,int n,int m){
    if(n<0 || m<0){
        return 0;
    }

    if(n==0 && m==0){
        return 1;
    }
    if(dp[n][m]!=-1){
        return dp[n][m];
    }
    int ans=0;
    if(n-1>=0 && arr[n-1][m]!='#'){
        ans+=fun(arr,n-1,m);
    }
    if(m-1>=0 && arr[n][m-1]!='#'){
        ans+=fun(arr,n,m-1);
    }
    return dp[n][m]=ans%MOD;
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
    if(arr[0][0]=='#' || arr[n-1][m-1]=='#'){
        cout<<0<<kk;
        return;
    } 
    cout<<fun(arr,n-1,m-1)<<kk;
    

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