#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

/************* FUNCTIONS **************/
int power(int a, int b, int mod = MOD) {
    int res = 1;
    while(b) {
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

const int N = 200000;
vector<int> primes;
bool isprime[N];

void sieve() {
    fill(isprime, isprime + N, true);
    isprime[0] = isprime[1] = false;
    for (int i = 2; i * i < N; i++) {
        if (isprime[i]) {
            for (int j = i * i; j < N; j += i) {
                isprime[j] = false;
            }
        }
    }
    for (int i = 2; i < N; i++) {
        if (isprime[i]) primes.push_back(i);
    }
}

int get_next_prime(int x) {
    return *lower_bound(primes.begin(), primes.end(), x);
}

/****************SOLVING**********************/
/*
Problem Understanding:

*/
void solve(){
    int p,q,l,r;
    cin>>p>>q>>l>>r;
    vector<vector<int>>Z;
    vector<vector<int>>X;
    for(int i=0;i<p;i++){
        int x,y;
        cin>>x>>y;
        Z.push_back({x,y});
    }
    for(int i=0;i<q;i++){
        int x,y;
        cin>>x>>y;
        X.push_back({x,y});
    }
    int cnt=0;
    vector<bool>checl(r+1,false);
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            int a=Z[i][0];
            int b=Z[i][1];
            int c=X[j][0];
            int d=X[j][1];
            int mini=max(l,a-d);
            int maxi=min(r,b-c);
            for(int k=mini;k<=maxi;k++){
                checl[k]=true;
            }

        }
    }
    for(int i=l;i<=r;i++){
        if(checl[i]==true)cnt++;
    }
    cout<<cnt<<kk;
    // Example usage of primes
    // int p = get_next_prime(d+1);
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    sieve();
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}