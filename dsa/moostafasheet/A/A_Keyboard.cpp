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
    char n;
    cin>>n;
    string s;
    cin>>s;
    int idx=0;
    if(n=='R')idx=-1;
    if(n=='L')idx=1;
    string a="qwertyuiop";
    string b="asdfghjkl;";
    string c="zxcvbnm,./";
    for(auto &x:s){
        for(int i=0;i<a.size();i++){
            if(a[i]==x){
                cout<<a[i+idx];
                
            }

        }
        for(int i=0;i<b.size();i++){
             if(b[i]==x){
                cout<<b[i+idx];
                
            }
        }
        for(int i=0;i<c.size();i++){
             if(c[i]==x){
                cout<<c[i+idx];
                
            }
        }
       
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