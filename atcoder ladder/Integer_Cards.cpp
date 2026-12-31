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
    vector<int>arr(n);
    for(int i=0;i<n;i++){
       cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    map<int,int>mp;
    vector<int>brr;
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        if(mp[y]==0){
            mp[y]=x;
        }else{
            mp[y]+=x;
        }
        brr.push_back(y);
    }
    sort(brr.rbegin(),brr.rend());
    int j=0;
    for(int i=0;i<n;i++){
        if(mp[brr[j]]<=0)j++;
        if(j>=m)break;
        if(arr[i]<brr[j]){
            if(mp[brr[j]]>0){
                arr[i]=brr[j];
                mp[brr[j]]--;
            }
            if(mp[brr[j]]<=0)j++;
        }
    }
    int sum=0;
    for(auto &x:arr){
        // cout<<x<<" ";
        sum+=x;
    }
    cout<<sum<<kk;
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