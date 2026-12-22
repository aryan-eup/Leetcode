class Solution {
public:
    int solve(int i,int j,int k,vector<vector<int>>& grid,vector<vector<vector<int>>>&dp){
        int m=grid.size();
        int n=grid[0].size();
        if(j<0 || k<0 || j>=n || k>=n){
            return -1e9;
        }
        if(i==m-1){
            if(j==k){
                return grid[i][j];
            }
            return grid[i][j]+grid[i][k];
        }

        if(dp[i][j][k]!=-1){
            return dp[i][j][k];
        }

        int cherries=grid[i][j];
        if(j!=k){
            cherries+=grid[i][k];
        }

        int ans =INT_MIN;
        for(int d1=-1;d1<=1;d1++){
            for(int d2=-1;d2<=1;d2++){
                int curr=cherries+solve(i+1,j+d1,k+d2,grid,dp);
                ans=max(curr,ans);
            }
        }
        return dp[i][j][k]=ans;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<vector<int>>>dp(m,vector<vector<int>>(n,vector<int>(n,-1)));
        return solve(0,0,n-1,grid,dp);
    }
};