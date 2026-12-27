class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
     int n = matrix.size();
     int m = matrix[0].size();
     vector<vector<int>>dp(n,vector<int>(m,0));
     //base case
     for(int j=0;j<m;j++){
        dp[0][j] = matrix[0][j];
     }
     for(int row =1;row<n;row++){
        for(int col =0;col<m;col++){
            int up = matrix[row][col] + dp[row-1][col];
            int left = matrix[row][col];
            if(col-1 >= 0)left += dp[row-1][col-1];
            else left += 1e9;
            int right = matrix[row][col];
            if(col+1 < m)right += dp[row-1][col+1];
            else right += 1e9;
            dp[row][col] = min({up,left,right});
        }
     }
     int miniPathSum = 1e9;
     for(int j=0;j<m;j++){
        miniPathSum = min(miniPathSum,dp[n-1][j]);
     }
      return miniPathSum;
    }
};