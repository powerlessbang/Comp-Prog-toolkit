    #include <bits/stdc++.h>
    using namespace std;
    #define int long long
    #define kk '\n'
    const int MOD = 1e9+7;
    const int INF = LLONG_MAX >> 1;

    vector<string>p;

    void fun(int n,int k,vector<string>&arr,vector<string>&curr){
        if(k==0){
            string s="";
            for(auto &x:curr){
                s+=x;
            }
            p.push_back(s);
            return;
        }
        //take
        if(n<0)return;
        for (int i = 0; i < n; i++) {
            curr.push_back(arr[i]);
            fun(n, k-1, arr, curr);
            curr.pop_back();
        }
    
        
    }



    void solve(){
        int n, k,x;
        cin >> n>>k>>x;
        // Example usage of primes
        // int p = get_next_prime(d+1);
        vector<string>arr(n);
        vector<string>curr;
        for(auto &x:arr){
            cin>>x;
        }
        fun(n,k,arr,curr);
        sort(p.begin(),p.end());
        cout<<p[x-1]<<kk;
    }

    /************* MAIN **************/
    signed main() {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        int t = 1;
        while(t--){
            solve();
        }
        return 0;
    }