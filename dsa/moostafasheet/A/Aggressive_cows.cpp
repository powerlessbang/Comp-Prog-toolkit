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

bool fun(vector<int>&arr,int m,int c){
    
    int prev=-1;
    for(int i=0;i<arr.size();i++){
        if(c==0){
            break;
        }
        if(prev==-1){
            prev=arr[i];
            c--;
        }else{
            if(arr[i]-prev>=m){
                prev=arr[i];
                c--;
            }
        }
    }
    if(c==0){
        return true;
    }else{
        return false;
    }
}
void solve(){
    int n, c;
    cin >> n>>c;
    vector<int>arr(n);
    for(auto &x:arr)cin>>x;
    sort(arr.begin(),arr.end());
    int l=1;
    int h=1e10+1;
    while (l<=h)
    {
        int m=l+(h-l)/2;
        if(fun(arr,m,c)){
           l=m+1;
        }else{
            h=m-1;
        }

    }
    cout<<h<<kk;
    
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