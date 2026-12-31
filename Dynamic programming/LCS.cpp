#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

// vector<vector<string>>dp;
// string fun(string &s,string &t,int n,int m){
//     if(n<0 || m<0) return "";
//     if(dp[n][m]!=".")return dp[n][m];
//     string skip1=fun(s,t,n,m-1);
//     string skip2=fun(s,t,n-1,m);
//     string choose="";
//     if(s[n]==t[m]){
//         choose=fun(s,t,n-1,m-1)+s[n];
//     }
//     int maxi=max({skip1.size(),skip2.size(),choose.size()});
//     if(maxi==skip1.size()){
//         return dp[n][m]=skip1;
//     }else if(maxi==skip2.size()){
//         return dp[n][m]=skip2;
//     }else{
//         return dp[n][m]=choose;
//     }
// }
vector<vector<int>>dp;
int fun(string &s,string &t,int n,int m){
    if(n<00 || m<0)return 0;
    if(dp[n][m]!=-1)return dp[n][m];
    int skip1=fun(s,t,n-1,m);
    int skip2=fun(s,t,n,m-1);

    int choose=0;
    if(s[n]==t[m]){
        choose=1+fun(s,t,n-1,m-1);
    }
    return dp[n][m]=max({skip1,skip2,choose});
}

void solve(){
    string s;
    cin>>s;
    string t;
    cin>>t;

    // dp.assign(s.size(),vector<string>(t.size(),"."));
    dp.assign(s.size(),vector<int>(t.size(),-1));
    fun(s,t,s.size()-1,t.size()-1);
    int i=s.size()-1;
    int j=t.size()-1;
    string ans="";
    while (i>=0 && j>=0)
    {
        if(s[i]==t[j]){
            ans+=s[i];
            i--;
            j--;
        }else if(i-1>=0 && (j-1<0|| dp[i-1][j]>dp[i][j-1])){
            i--;
        }else{
            j--;
        }
    }
    reverse(ans.begin(),ans.end());
    cout<<ans<<kk;
    
    // Example usage of primes
    // int p = get_next_prime(d+1);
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