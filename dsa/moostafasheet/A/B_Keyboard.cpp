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
    int n, m,x;
    cin >> n>>m>>x;
    int m1=n/2;
    int m2=n/2;
    if(n%2!=0)m1++;
    if(m%2!=0)m2++;
    vector<vector<char>>arr(n,vector<char>(m));
    vector<pair<int,int>>brr;
    set<char>st;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
            if(arr[i][j]=='S'){
                brr.push_back({i,j});
            }
        }
    }
    map<char,int>mp;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int mini=INF;
            if(arr[i][j]=='S')continue;
            for(auto &y:brr){
                mini=min(mini,(y.first-i)*(y.first-i)+(y.second-j)*(y.second-j));
            }
            if(mp.find(arr[i][j])==mp.end()){
                mp[arr[i][j]]=mini;
                
            }else{
                mp[arr[i][j]]=min(mp[arr[i][j]],mini);
            }
        } 
    }
    int q;
    cin>>q;
    string s;
    cin>>s;
    int cnt=0;
    // cout<<brr.size()<<kk;
    for(int i=0;i<q;i++){
        if(mp.find(s[i])==mp.end()){
            if(mp.find(tolower(s[i]))==mp.end()){
                cout<<-1<<kk;
                return;
            }else{
                if(brr.size()==0){
                    cout<<-1<<kk;
                    return;
                }
            }
        }
        int p=mp[tolower(s[i])];
        if(toupper(s[i])==s[i] && p>x*x){
            cnt++;
        }
        
        // cout<<i<<kk;
    }
    cout<<cnt<<kk;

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