class Solution {
public:
    int f(int r,int c1,int c2,vector<vector<int>>&grid,vector<vector<vector<int>>>&dp){
        int n = grid.size();
        int m = grid[0].size();
        if(c1<0||c1 >= m || c2<0 ||c2>=m)return -1e8;
        if(r == n-1){
            if(c1 == c2)return grid[n-1][c1];
            else return grid[n-1][c1] + grid[n-1][c2];
        }
        int maxi = -1e9;
        //explore all the paths for every movement of robot1 there are 3 movements for robot2
        if(dp[r][c1][c2] != -1)return dp[r][c1][c2];
        for(int dc1 = -1;dc1<=1;dc1++){
            for(int dc2=-1;dc2<=1;dc2++){
                if(c2 == c1)maxi = max(maxi , grid[r][c1] + f(r+1,c1+dc1,c2+dc2,grid,dp));
                else
                maxi = max(maxi,grid[r][c1]+grid[r][c2] + f(r+1,c1+dc1,c2+dc2,grid,dp));
            }
        }
        return dp[r][c1][c2] = maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(m,vector<int>(m,-1)));
        return f(0,0,m-1,grid,dp);
    }
};