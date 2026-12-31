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
    string x, y;
    
    while (cin>>x>>y){
        vector<int>ans(x.size()+y.size(),0);
       for(int i=x.size()-1;i>=0;i--){
            for(int j=y.size()-1;j>=0;j--){
                ans[i+j+1]+=(x[i]-'0')*(y[j]-'0');
            }
       }
       
       for(int i=(x.size()+y.size())-1;i>=1;i--){
            ans[i-1]+=ans[i]/10;
            ans[i]%=10;
       }
       string s;
       int i=0;
       while (ans[i]==0 && i<ans.size())
       {
        i++;
        /* code */
       }
       for(;i<ans.size();i++){
        s+=to_string(ans[i]);
       }
       cout<<s<<kk;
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