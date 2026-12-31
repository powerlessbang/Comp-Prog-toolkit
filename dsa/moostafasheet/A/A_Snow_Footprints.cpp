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
    cin >> n;
    string s;
    cin>>s;
    int o=-1;
    int t=-1;
    int p=0;
    int start=-1;
    for(int i=0;i<n-1;i++){
        if(s[i]!=s[i+1] && s[i]!='.' && s[i+1]!='.'){
            o=i;
            t=i+1;
            break;
        }
        if(start==-1 && s[i]!='.'){
                start=i;
        }
        if(s[i]!='.'){
            p=i;
        }
    }
    if(n==1){
        cout<<1<<" "<<1<<kk;
        return;
    }
    if(o!=-1 && t!=-1){
        cout<<o+1<<" "<<t+1<<kk;
        return;
    }
    if(s[p]=='L'){
        cout<<p+1<<" "<<start<<kk;
    }else{
        cout<<p+1<<" "<<p+2<<kk;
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