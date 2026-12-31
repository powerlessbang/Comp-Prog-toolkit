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





    /****************SOLVING**********************/
    /*
    Problem Understanding:

    */

    void seive(){

    }
    void solve(){
        int l,r;
        cin>>l>>r;
        
        vector<int>isprime(sqrt(r)+1,true);
        isprime[0]=isprime[1]=false;
        for(int i=2;i*i<=sqrt(r);i++){
            if(isprime[i]){
                for(int j=i*i;j<=sqrt(r);j+=i){
                    isprime[j]=false;
                }
            }
        }

        vector<int>arr(r-l+1,0);
        //0 is prime
        //1 is composite
        for(int p=2;p<=sqrt(r);p++){
            if(isprime[p]){
                int start=max(p*p,((l+p-1)/p)*p);
                for(int j=start;j<=r;j+=p){
                    arr[j-l]=1;
                }
            }
        }
        if(l==1)arr[0]=1;
        for(int i=0;i<=r-l;i++){
            if(arr[i]==0)cout<<i+l<<" ";
        }cout<<kk;

    }

    /************* MAIN **************/
    signed main() {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        
        int t = 1;
        // cin >> t;
        while(t--){
            solve();
        }
        return 0;
    }