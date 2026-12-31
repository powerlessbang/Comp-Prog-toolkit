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
    vector<int>arr(n);
    vector<int>brr(n);
    for(auto &x:arr)cin>>x;
    for(auto &x:brr)cin>>x;
    arr.insert(arr.end(), arr.begin(), arr.end());
    // brr.insert(brr.end(), brr.begin(), brr.end());
    int maxi=0;
    
   
    for(int i=0;i<arr.size()-n;i++){
        int cnt=0;
        int k=i;
        int j=0;
       while(j<n){
            if(arr[k]==brr[j]){
                cnt++;
            }
            k++;
            j++;
       }
       j=0;
       maxi=max(maxi,cnt);
    }
    cout<<maxi<<kk;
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