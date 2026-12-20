class Solution {
public:
    int solve(int n,int c_sum,vector<int>&dp){
        if(c_sum>n){
            return 0;
        }
        if(c_sum==n){
            return 1;
        }
        if(dp[c_sum]!=-1){
            return dp[c_sum];
        }
        int ostep=solve(n,c_sum+1,dp);
        int tstep=solve(n,c_sum+2,dp);
        return dp[c_sum]=ostep+tstep;
    }
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return solve(n,0,dp);
    }
};