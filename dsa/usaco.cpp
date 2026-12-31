
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define kk '\n'

const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

/**************** FUNCTIONS ****************/

int power(int a, int b, int mod = MOD) {
    int res = 1;
    while(b) {
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

/**************** SOLVING ****************/

void solve() {
    int n;
    cin>>n;
    vector<int>arr(n);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    int a=0;
    int b=0;

    for(int i=0;i<n;i++){
        a+=labs(arr[n/2]-arr[i]);
        b+=labs(arr[n/2+1]-arr[i]);
    }cout<<min(a,b)<<kk;

}

/**************** MAIN ****************/

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Uncomment for USACO file I/O:
    // freopen("problem.in", "r", stdin);
    // freopen("problem.out", "w", stdout);

    int t = 1;
    // cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}
