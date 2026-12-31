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
    int n, m,a,d;
    cin >> n>>m>>a>>d;
    int a1=a+d;
    int a2=a+2*d;
    int a3=a+3*d;
    int a4=a+4*d;
    int total=m-n+1;
    int d0=m/a-(n-1)/a;
    int d1=m/a1-(n-1)/a1;
    int d2=m/a2-(n-1)/a2;
    int d3=m/a3-(n-1)/a3;
    int d4=m/a4-(n-1)/a4;
    
   vector<int> v = {a, a1, a2, a3, a4};
int lc = 0;

// Pairs (+)
lc += lcm(a,a1) + lcm(a,a2) + lcm(a,a3) + lcm(a,a4);
lc += lcm(a1,a2) + lcm(a1,a3) + lcm(a1,a4);
lc += lcm(a2,a3) + lcm(a2,a4) + lcm(a3,a4);

// Triples (-)
lc -= lcm(lcm(a,a1),a2);
lc -= lcm(lcm(a,a1),a3);
lc -= lcm(lcm(a,a1),a4);
lc -= lcm(lcm(a,a2),a3);
lc -= lcm(lcm(a,a2),a4);
lc -= lcm(lcm(a,a3),a4);
lc -= lcm(lcm(a1,a2),a3);
lc -= lcm(lcm(a1,a2),a4);
lc -= lcm(lcm(a1,a3),a4);
lc -= lcm(lcm(a2,a3),a4);

// Quadruples (+)
lc += lcm(lcm(lcm(a,a1),a2),a3);
lc += lcm(lcm(lcm(a,a1),a2),a4);
lc += lcm(lcm(lcm(a,a1),a3),a4);
lc += lcm(lcm(lcm(a,a2),a3),a4);
lc += lcm(lcm(lcm(a1,a2),a3),a4);

// All five (-)
lc -= lcm(lcm(lcm(lcm(a,a1),a2),a3),a4);

    cout<<total-d0-d1-d2-d3-d4+lc<<kk;;

    // Example usage of primes
    // int p = get_next_prime(d+1);
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    sieve();
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}