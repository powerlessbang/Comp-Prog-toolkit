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
    /*
    dp.assign(n, vector<vector<int>>(
    k + 1, vector<int>(51, -1)
    ));
    
    */ //// 
        //vector<vector<bool>> dp(ROWS, vector<bool>(COLS, false));
        //dp.assign(ROWS, vector<bool>(COLS, false);
        vector<vector<int>>dp;
        int fun(vector<int>&arr,int i,int j){
            if(j==0)return 0;
            if(j<0)return INF;
            if(i<0)return INF;
            if(dp[i][j]!=-1)return dp[i][j];
            int skip=fun(arr,i-1,j);
            int choose=INF;
            if(j-arr[i]>=0){
                choose=1+fun(arr,i,j-arr[i]);
            }
            return dp[i][j]= min(skip,choose);

        }
        
        
        void solve(){  
           int n,k;
           cin>>n>>k;
           vector<int>arr(n);
           for (int i = 0; i < n; i++)
           {
                cin>>arr[i];
            /* code */
           }
           dp.assign(n+1,vector<int>(k+1,-1));
           int a=fun(arr,n-1,k);
           if(a==INF){
                cout<<-1<<kk;
           }else{
                cout<<a<<kk;
           }

          
        }
        
            
            
        
        /************* MAIn **************/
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