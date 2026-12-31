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
    vector<string>arr;
    int a=0;
    int b=0;
    int c=0;
    int curr=0;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        if(s.front()=='B' && s.back()=='A'){
            c++;
        }
        else if(s.back()=='A'){
            a++;
        }else if(s.front()=='B'){
           b++;
        }
        
        for(int i=0;i<s.size()-1;i++){
            if(s[i]=='A' &&s[i+1]=='B')curr++;
        }
    }
    if( a==0 && b==0  && c!=0){
        // cout<<c<<kk
        cout<<curr+c-1<<kk;
        return;
    }
    cout<<curr+min(a,b)+c<<kk;
    
   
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