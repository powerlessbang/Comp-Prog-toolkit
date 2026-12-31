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
    int n, k;
    cin >> n>>k;
    if(n==1){
        cout<<0<<kk;
        return;
    }
    if(k*(k+1)/2-(k-1)<n){
        cout<<-1<<kk;
        return;
    }
    if(k>=n){
        cout<<1<<kk;
        return;
    }

    int l=1;
    int r=k-1;
    while(l<=r){
        int m=l+(r-l)/2;
        int sum=(m*(2*k-m-1))/2;
        if(sum>=n-1){
           r=m-1;
        }
        else{
            l=m+1;
        }
    }
    cout<<l<<kk;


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