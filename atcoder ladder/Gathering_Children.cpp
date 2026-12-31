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
        string s;
        cin>>s;
        int n=s.size();
        
        vector<int>arr(n,0);
        int cr=0;
        int cl=0;
        for(int i=0;i<n;){
            int j=i;
            int R=i;
            while(i<n && s[i]=='R'){
                cr++;
                i++;
                j++;
            }
            while(i<n && s[i]=='L'){
                cl++;
                i++;
            }
            int total=cl+cr;
            int L=i;
            int odd=0;
            int even=0;
            for(int k=R;k<=L-1;k++){
                if(k%2==0)even++;
                else odd++;
            }
            if((j-1)%2==0){
                arr[j-1]=even;
                arr[j]=odd;
            }else{
                arr[j-1]=odd;
                arr[j]=even;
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