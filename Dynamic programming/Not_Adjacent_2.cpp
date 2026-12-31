#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;
string p="abc";
vector<vector<int>>dp;
int fun(string &s,int n,int k){
    if(n<0){
        if(k==3)return 0;
        else return 1;
    }
    if(dp[n][k]!=-1)return dp[n][k];
    int skip=fun(s,n-1,k);
    int choose=0;

    if(k==3){
        if(s[n]=='a'){
            choose=fun(s,n-1,0);
        }
        if(s[n]=='b'){
            choose=fun(s,n-1,1);
        }
        if(s[n]=='c'){
            choose=fun(s,n-1,2);
        }
    }
    
    if(k!=3 &&p[k]!=s[n]){
        if(s[n]=='a'){
            choose=fun(s,n-1,0);
        }
        if(s[n]=='b'){
            choose=fun(s,n-1,1);
        }
        if(s[n]=='c'){
            choose=fun(s,n-1,2);
        }
    }
    return dp[n][k]=(choose%998244353+skip%998244353)%998244353;
}


void solve(){
    int n;
    string s;cin>>s;
    n=s.size();
    dp.assign(n,vector<int>(4,-1));
    cout<<fun(s,n-1,3)<<kk;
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