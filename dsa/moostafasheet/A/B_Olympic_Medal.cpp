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
    int x;cin>>x;
    vector<int>arr(x);
    for(auto &y:arr)cin>>y;
    int y;cin>>y;
    vector<int>brr(y);
    for(auto &l:brr)cin>>l;
    int l;cin>>l;
    vector<int>crr(l);
    for(auto &p:crr)cin>>p;
    int A,B;cin>>A>>B;
    int r1=*max_element(arr.begin(),arr.end());
    int d1=*max_element(brr.begin(),brr.end());
    int d2=*min_element(crr.begin(),crr.end());
    double ans=0;
    // for(auto &x:arr){
    //     for(auto &y:brr){
    //         for(auto &z:crr){
        //             double r2 = x * sqrt((double)(B * y) / (B * y + A * z));
        //             ans=max(ans,r2);
        
        
        
        //         }
        //     }
        // }
    double r2 = r1 * sqrt((double)(B * d1) / (B * d1 + A * d2));
        cout<<fixed<<setprecision(12)<<r2<<kk;    // Example usage of primes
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