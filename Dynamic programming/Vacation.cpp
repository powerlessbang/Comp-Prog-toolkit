#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;



/****************SOLVING**********************/

// vector<vector<int>dp;

vector<vector<int>>dp;
int fun(int n,vector<vector<int>>&arr,int last){
    if(n<0){
        return 0;
    }
    if(dp[n][last]!=-1){
        return dp[n][last];
    }
    int ans=0;
    if(last!=1){
        ans=max(ans,arr[n][0]+fun(n-1,arr,1));
    }
    if(last!=2){
        ans=max(ans,arr[n][1]+fun(n-1,arr,2));
    }
    if(last!=3){
        ans=max(ans,arr[n][2]+fun(n-1,arr,3));
    }
    return dp[n][last]=ans;
}


void solve(){
    int n, m;
    cin >> n;
    vector<vector<int>>arr;
    for(int i=0;i<n;i++){
        int a,b,c;
        cin>>a>>b>>c;
        arr.push_back({a,b,c});
    }
    dp.assign(n,vector<int>(4,-1));
    int sum=0;
    
    cout<<fun(n-1,arr,0)<<kk;;
    

    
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