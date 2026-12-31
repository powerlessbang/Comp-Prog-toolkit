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
    int n;
    cin >> n;
    vector<int>arr(n);
    map<int,int>mp;
    mp[1]=0;
    mp[2]=0;
    mp[3]=0;
    vector<int>a;
    vector<int>b;
    vector<int>c;
    int i=0;
    for(auto &x:arr){
        cin>>x;
        mp[x]++;
        if(x==1)a.push_back(i+1);
        if(x==2)b.push_back(i+1);
        if(x==3)c.push_back(i+1);
        i++;
    }
    cout<<min({mp[1],mp[2],mp[3]})<<kk;
    int m = min({mp[1], mp[2], mp[3]});
    i=0;
    while(m--){
        cout<<a[i]<<" "<<b[i]<<" "<<c[i]<<kk;
        i++;
    }
    // for(int i=0;i<n;i++){
    //     set<int>st;
    //     int a=0,b=0,c=0;
    //     for(int j=0;j<n;j++){
    //         if(arr[j]==1 &&a==0){
    //             st.insert(j);
    //             a=1;
    //         }
    //         if(arr[j]==2 && b==0){
    //             st.insert(j);b=1;
    //         }
    //         if(arr[j]==3 && c==0){
    //             st.insert(j);c=1;
    //         }
    //     }
    //     if(st.size()==3){
    //         for(auto &x:st){
    //             cout<<x+1<<" ";
    //             arr[x]=-1;
    //         }cout<<kk;
    //     }
    // }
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