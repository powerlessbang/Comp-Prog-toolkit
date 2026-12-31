#include <bits/stdc++.h>
using namespace std;
#define int long long
#define kk '\n'
const int MOD = 1e9+7;
const int INF = LLONG_MAX >> 1;

/************* FUNCTIONS **************/
// int power(int a, int b, int mod = MOD) {
//     int res = 1;
//     while(b) {
//         if(b & 1) res = res * a % mod;
//         a = a * a % mod;
//         b >>= 1;
//     }
//     return res;
// }

// const int N = 200000;
// vector<int> primes;
// bool isprime[N];

// void sieve() {
//     fill(isprime, isprime + N, true);
//     isprime[0] = isprime[1] = false;
//     for (int i = 2; i * i < N; i++) {
//         if (isprime[i]) {
//             for (int j = i * i; j < N; j += i) {
//                 isprime[j] = false;
//             }
//         }
//     }
//     for (int i = 2; i < N; i++) {
//         if (isprime[i]) primes.push_back(i);
//     }
// }

// int get_next_prime(int x) {
//     return *lower_bound(primes.begin(), primes.end(), x);
// }

/****************SOLVING**********************/
/*
Problem Understanding:

*/
void solve(){
    int n, m,k,t;
    cin >> n>>m>>k>>t;
    vector<int>arr;
    while(k--){
        int x,y;
        cin>>x>>y;
        arr.push_back((x-1)*(m)+y);
       
    }
    sort(arr.begin(), arr.end());
    while (t--)
    {
        int x,y;
        cin>>x>>y;
        int cnt=(x-1)*(m)+y;
        auto it=lower_bound(arr.begin(),arr.end(),cnt);
        int l=it-arr.begin();
        cnt-=l;
       if(binary_search(arr.begin(), arr.end(),(x-1)*m+y)){
                    cout<<"Waste"<<kk;
        }else if(cnt%3==1){
            cout<<"Carrots"<<kk;
        }
        else if(cnt%3==2){
            cout<<"Kiwis"<<kk;
        }
        else{
            cout<<"Grapes"<<kk;
        }

    }
    



    // Example usage of primes
    // int p = get_next_prime(d+1);
}

/************* MAIN **************/
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // sieve();
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}