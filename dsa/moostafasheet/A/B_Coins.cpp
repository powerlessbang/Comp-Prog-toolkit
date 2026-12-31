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
    
    // Example usage of primes
    // int p = get_next_prime(d+1);
    string s1,s2,s3;
    cin>>s1>>s2>>s3;
    string s="ABC";
    do
    {
        int f=1;
       for(auto &x:{s1,s2,s3}){
            int a=s.find(x[0]);
            int b=s.find(x[2]);
            if(x[1]=='<' && a>b) f=0;
            if(x[1]=='>' && a<b) f=0;
       }
       if(f==1){
        cout<<s<<kk;
        return;
       }
    } while (next_permutation(s.begin(),s.end()));
    cout<<"Impossible"<<kk;
   
    
    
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