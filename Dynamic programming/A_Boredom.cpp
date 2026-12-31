#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

vector<int>dp;
// int fun(vector<int>&arr,int n){
//     if(n<0){
//         return 0;
//     }

//     if(dp[n]!=-1)return dp[n];
//     int skip=fun(arr,n-1);
//     int choose=0;
//     choose=arr[n]*n+fun(arr,n-2);

//     return dp[n]=max(choose,skip);
// }


void solve(){
    int n, m;
    cin >> n;
    vector<int>arr(1e5+1,0);

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        arr[x]++;
    }
    // Example usage of primes
    // int p = get_next_prime(d+1);
    dp.assign(1e5+1,-1);
    dp[0]=0;
    dp[1]=arr[1];
    for(int i=2;i<=1e5;i++){
        int skip=dp[i-1];
        int choose=arr[i]*i+dp[i-2];
        dp[i]=max(skip,choose);
    }
    cout<<dp[1e5]<<kk;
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