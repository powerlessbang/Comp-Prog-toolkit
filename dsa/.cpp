class Solution {
  public:

    bool fun(int n,int sum,vector<int>&arr){
        if(sum==0){
            return true;
        }
        if(sum<0 || n<0){
            return false;
        }
        if(dp[sum][n]!=-1)return dp[sum][n];
        bool skip=fun(n-1,sum,arr);
        bool choose=fun(n-1,sum-=arr[n],arr);
        return (choose || skip);
    }
    bool equalPartition(vector<int>& arr) {
        // code here
        int sum=0;
        for(auto &x:arr)sum+=x;
        
        return fun(arr.size()-1,sum/2,arr);
    }
};
