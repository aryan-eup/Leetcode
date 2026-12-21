class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int m=triangle.size();
        int max_col=triangle[m-1].size();
        vector<int>dp(max_col,INT_MAX);
        dp[0]=triangle[0][0];
        for(int i=1;i<m;i++){
            int prev=INT_MAX;
            for(int j=0;j<triangle[i].size();j++){
                int up=dp[j];
                int left=prev;
                dp[j]=triangle[i][j]+min(up,left);
                prev=up;
            }
        }
        return *min_element(dp.begin(),dp.end());
    }
};