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
    vector<int>nums;
    for (auto &x:arr)
    {
        cin>>x;
        nums.push_back(x);
        /* code */
    }
    sort(nums.begin(),nums.end());
    vector<int>sum1(n,0);
    vector<int>sum2(n,0);
    for(int i=0;i<n;i++){
        if(i==0){
            sum1[i]=arr[i];
            sum2[i]=nums[i];
        }else{
            sum1[i]=arr[i]+sum1[i-1];
            sum2[i]=nums[i]+sum2[i-1];
        }
    }
    
    cin>>m;
    while (m--)
    {
        int t,l,r;
        cin>>t>>l>>r;
        
        if(t==1){
            if(l-2>=0){
                cout<<sum1[r-1]-sum1[l-2]<<kk;
            }else{
                cout<<sum1[r-1]<<kk;
                
            }
        }else{
            if(l-2>=0){                
                cout<<sum2[r-1]-sum2[l-2]<<kk;
            }else{
                cout<<sum2[r-1]<<kk;                
            }
        }
        /* code */
    }
    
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