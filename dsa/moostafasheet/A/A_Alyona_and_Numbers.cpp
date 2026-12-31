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
    map<int,int>mp1;
    map<int,int>mp2;
    mp1 = {
    {0,0},
    {1,0},
    {2,0},
    {3,0},
    {4,0}
    };
    mp2 = {
    {0,0},
    {1,0},
    {2,0},
    {3,0},
    {4,0}
    };
    int cnt=0;
    for(int i=1;i<=n;i++){
        mp1[i%5]++;
    }
    for(int i=1;i<=m;i++){
        mp2[i%5]++;
    }
    cnt+=(mp1[0]*mp2[0]);
    cnt+=(mp1[1]*mp2[4]);
    cnt+=(mp1[2]*mp2[3]);
    cnt+=(mp1[3]*mp2[2]);
    cnt+=(mp1[4]*mp2[1]);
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