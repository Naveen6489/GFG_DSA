class Solution {
  public:
    int fun(int ind,int sum,vector<int> &val, vector<int> &wt,vector<vector<int>>&dp){
        if(ind==0){
            if(sum>=wt[ind]) return val[ind];
            return 0;
        }
        if(dp[ind][sum]!=-1) return dp[ind][sum];
        int non_pic=fun(ind-1,sum,val,wt,dp);
        int pic=0;
        if(sum>=wt[ind]){
            pic=val[ind]+fun(ind-1,sum-wt[ind],val,wt,dp);
        }
        return dp[ind][sum]=max(pic,non_pic);
    }
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        int n=val.size();
        
        
        int res=0,r=0;
        // for(int i=0;i<n;i++){
        //     r+=val[i];
        // }
        vector<vector<int>>dp(n,vector<int>(W+1,-1));
        return fun(n-1,W,val,wt,dp);
    }
};