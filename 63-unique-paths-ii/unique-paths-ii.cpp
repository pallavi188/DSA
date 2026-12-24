class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>dp(n,vector<int>(m,0));
        for(int row=0;row<n;row++){
            for(int col=0;col<m;col++){
                if(grid[row][col]==1){
                    dp[row][col] = 0;
                    continue;
                }
                if(row==0 && col==0){
                    dp[row][col] = 1;
                    continue;
                }
                int left = 0,up=0;
                if(row>0)left = dp[row-1][col];
                if(col>0)up = dp[row][col-1];

                dp[row][col] = left+up;
            }
        }
       return dp[n-1][m-1];
    }
};