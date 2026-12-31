#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;


// vector<vector<int>>dp;
// int fun(vector<vector<int>>&arr,int i,int last,int k){
//     if(i>=arr.size()){
//         return 0;
//     }
//     if(dp[i][last]!=-1)return dp[i][last];
//     int choose0=0;
//     if(last==2){
//         choose0+= 1+fun(arr,i+1,0,k);
//     }else if(i>0 && llabs(arr[i-1][last]-arr[i][0])<=k){
//         choose0+=1+fun(arr,i+1,0,k);
//     }
     
//     int choose1=0;
//     if(last==2){
//         choose1+= 1+fun(arr,i+1,1,k);
//     }else if(i>0 && llabs(arr[i-1][last]-arr[i][1])<=k){
//         choose1+=1+fun(arr,i+1,1,k);

//     }
//     return dp[i][last]= max(choose0,choose1);
// }


void solve(){
    int n,k;cin>>n>>k;
    vector<vector<int>>arr(n,vector<int>(2,0));
    for(int i=0;i<n;i++){
        int x;cin>>x;
        arr[i][0]=x;
    }
    for(int i=0;i<n;i++){
        int x;cin>>x;
        arr[i][1]=x;
    }
    // dp.assign(n,vector<int>(3,-1));
    // if(fun(arr,0,2,k)>=n){
    //     cout<<"Yes"<<kk;
    // }else{
    //     cout<<"No"<<kk;
    // }
    vector<vector<int>>dp(n,vector<int>(3,-1));
    dp[0][0]=true;
    dp[0][1]=true;
    dp[0][2]=0;
    for(int i=1;i<n;i++){
        int choose0=0;
        int choose1=0;
        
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