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
int nCr(int n, int r) {
    int ans = 1;

    for(int i = 1; i <= r; i++) {
        ans = ans * (n-i+1) / i;
    }

    return ans;
}


/****************SOLVING**********************/
/*
Problem Understanding:

*/
void solve(){
    string s1,s2;
    cin>>s1;
    cin>>s2;
    int target=0;
    for(auto &x:s1){
        if(x=='+')target+=1;
        else target--;
    }
    int k=0;
    int curr=0;
    for(auto &x:s2){
        if(x=='+') curr++;
        if(x=='-') curr--;
        if(x=='?') k++;
    }
    if( llabs(target-curr) >k || (target-curr+k)%2!=0){
        cout<<"0.000000000000"<<kk;
        return;
    }
    int x=(target-curr+k)/2;
    // p=c(k,x)/2^k
    int pa=power(2,k,MOD);
    int ca=nCr(k,x);
    double p=(double)ca/pa;
    cout<<fixed<<setprecision(12)<<p<<kk;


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