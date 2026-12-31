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
    char p;
    cin >> n>>m>>p;
    vector<vector<char>> arr(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    set<char>st;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(j+1<m  && arr[i][j]==p && arr[i][j+1]!=p && arr[i][j+1]!='.' )st.insert(arr[i][j+1]);
            if(j-1>=0  && arr[i][j]==p && arr[i][j-1]!=p && arr[i][j-1]!='.')st.insert(arr[i][j-1]);
            if(i+1<n && arr[i][j]==p && arr[i+1][j]!=p && arr[i+1][j]!='.')st.insert(arr[i+1][j]);
            if(i-1>=0  && arr[i][j]==p && arr[i-1][j]!=p && arr[i-1][j]!='.')st.insert(arr[i-1][j]);
        }
    }
    cout<<st.size()<<kk;
    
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