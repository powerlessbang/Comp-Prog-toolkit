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
    int n, m;
    cin >> n>>m;
    
    vector<vector<int>>arr;
    vector<vector<int>>brr;
    for(int i=0;i<m;i++){
        int p,y;
        cin>>p>>y;
        arr.push_back({p,y});
        brr.push_back({p,y});
    }
    sort(arr.begin(), arr.end(), [](auto a, auto b) {
    if (a[0] != b[0])
        return a[0] < b[0];
    return a[1] < b[1];
});
    for(auto &x:brr ){
        int p=x[0];
        int y=x[1];
       auto it = lower_bound(arr.begin(), arr.end(), vector<int>{p,y},
    [](auto a, auto b) {
        if (a[0] != b[0])
            return a[0] < b[0];
        return a[1] < b[1];
    });
    auto first = lower_bound(arr.begin(), arr.end(), vector<int>{p, 0},
    [](auto a, auto b) {
        if (a[0] != b[0])
            return a[0] < b[0];
        return a[1] < b[1];
    });

   
    int idx = distance(first, it)+1;
    cout<<setw(6)<<setfill('0')<<p;
    cout<<setw(6)<<setfill('0')<<idx;
    cout<<kk;
    }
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