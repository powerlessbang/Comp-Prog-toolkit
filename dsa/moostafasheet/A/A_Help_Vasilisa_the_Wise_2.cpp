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
    int d1,d2,c1,c2,r1,r2;
    cin >> r1>>r2;
    cin >> c1>>c2;
    cin >> d1>>d2;
    int d=(d1-c1+r2)/2;
    if((d1-c1+r2)%2!=0){
        cout<<-1<<kk;
        return;
    }
    int a=d1-d;
    int b=c2-d;
    int c=r2-d;
    set<int>st;
    st={a,b,c,d};

    if(st.size()!=4 || *st.begin()<=0 || *st.rbegin()>9){
        cout<<-1<<kk;
        return;
    }
    cout<<a<<" "<<b<<kk;
    cout<<c<<" "<<d<<kk;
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