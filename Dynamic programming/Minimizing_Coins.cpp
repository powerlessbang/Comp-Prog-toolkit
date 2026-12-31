#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

int fun(int n,int k,vector<int>&arr){
    if(k==0){
        return 0;
    }
    if(n<0){ 
        return INF;
    }
    int skip=fun(n-1,k,arr);
    int choose=INF;
    if(k-arr[n]>=0){
        choose=1+fun(n,k-arr[n],arr);
    }
    return min(choose,skip);
}


void solve(){
    int n,k;cin>>n>>k;
    vector<int>arr(n);
    for(auto &x:arr)cin>>x;
    
    cout<<fun(n-1,k,arr)<<kk;
    vector<vector<int>>dp(n,vector<int>(k+1,INF));
    dp[0][0]=0;
    for(int i=1;i<n;i++){
        for(int j=1;j<=k;j++){

        }
    }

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