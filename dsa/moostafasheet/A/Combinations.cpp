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
    while (cin>>n>>m && (n!=0 || m!=0))
    {
        int r=min(n-m,m);
        int k=n-r;
        vector<int>arr;
        vector<int>b;
        for(int i=k+1;i<=n;i++){
            arr.push_back(i);
        }
        for(int i=2;i<=r;i++){
            b.push_back(i);
        }
        for(int i=0;i<b.size();i++){
            for(int j=0;j<arr.size();j++){
                int g=__gcd(b[i],arr[j]);
                arr[j]/=g;
                b[i]/=g;
            }
        }

        int sum=1;
        for(auto &x:arr)sum*=x;
cout << n << " things taken " << m << " at a time is " << sum << " exactly." << kk;    }
    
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