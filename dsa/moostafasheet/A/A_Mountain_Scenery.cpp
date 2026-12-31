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
    n=2*n+1;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int f=0;
    set<int>points;
    for(int i=0;i<n-1;i++){
        if(arr[i]<arr[i+1]){
            continue;
        }else{
            points.insert(i);
          
        }
    }
    if(arr[n-2]<=arr[n-1]){
        points.insert(n-1);
    }
    int j=points.size()-1;
    int cnt=points.size();
    
    for(int i=n-2;i>0;i--){
        if(points.find(i)!=points.end() && m>0 && arr[i]!=1 &&arr[i+1]<arr[i]-1 && arr[i-1]<arr[i]-1){
            arr[i]-=1;
            m--;
        }
    }
    
    for(auto &x:arr){
        cout<<x<<" ";
    }cout<<kk;
    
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