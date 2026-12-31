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
    string s,k;
    cin>>s>>k;
    // Example usage of primes
    // int p = get_next_prime(d+1);
    reverse(s.begin(),s.end());
    reverse(k.begin(),k.end());
    int i=0;
    while(i<s.size() && s[i]=='0'){
        i++;
    }
    if(i==s.size())s="0";
    else s=s.substr(i);
     i=0;
    while(i<s.size() && k[i]=='0'){
        i++;
    }
    if(i==k.size())k="0";
    else k=k.substr(i);
    string ans="";
    if(s.size()>=k.size()){
        int j=k.size()-1;
        int c=0;
        for(int i=s.size()-1;i>=0;i--){
            int a=s[i]-'0';
            if(j<0){
                int d=a+c;
                if(d>=10){
                    c=d/10;
                }else{
                    c=0;
                }
                ans+=to_string(d%10);
                continue;
            }
            int b=k[j]-'0';
            int d=a+b+c;
            if(d>=10){
                c=d/10;
            }else{
                c=0;
            }
            ans+=to_string(d%10);
            j--;
        }
        if(c>0){
            ans+=to_string(c);
        }
    }else{
        int j=s.size()-1;
        int c=0;
        for(int i=k.size()-1;i>=0;i--){
            int a=k[i]-'0';
            if(j<0){
                int d=a+c;
                if(d>=10){
                    c=d/10;
                }else{
                    c=0;
                }
                ans+=to_string(d%10);
                continue;
            }
            int b=s[j]-'0';
            int d=a+b+c;
            if(d>=10){
                c=d/10;
            }else{
                c=0;
            }
            ans+=to_string(d%10);
            j--;
        }
        
    }
    i=0;
    while (ans[i]=='0' && i<ans.size())
    {
        i++;
        /* code */
    }
    if(ans.substr(i)==""){
        cout<<0<<kk;
    }else{
        cout<<ans.substr(i)<<kk;
    }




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