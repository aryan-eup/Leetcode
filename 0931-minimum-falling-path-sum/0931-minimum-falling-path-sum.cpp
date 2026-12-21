class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m =matrix.size();
        int n=matrix[0].size();
        vector<int>dp=matrix[0];
        for(int i=1;i<m;i++){
            int prev=INT_MAX;
            for(int j=0;j<n;j++){
                int left=prev;
                int up=dp[j];
                int right=INT_MAX;
                if(j<n-1){
                    right=dp[j+1];
                }
                dp[j]=matrix[i][j]+min({left,up,right});
                prev=up;
            }
        }
        return *min_element(dp.begin(),dp.end());
    }
};