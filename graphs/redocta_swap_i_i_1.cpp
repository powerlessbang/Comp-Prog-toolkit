#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;


void solve(){
    string s;
    cin>>s;
    vector<int>arr;
    string p="atcoder";
    for(auto &x:s){
        for(int i=0;i<7;i++){
            if(p[i]==x){
                arr.push_back(i);
                break;
            }
        }
    }
    int ans=0;
    for(int i=0;i<7;i++){
        for(int j=i+1;j<7;j++){
            if(arr[i]>arr[j])ans++;
        }
    }
    cout<<ans<<kk;
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // sieve();
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}