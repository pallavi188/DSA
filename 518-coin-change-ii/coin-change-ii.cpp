class Solution {
public:
    int f(int idx,vector<int>&coins,int amount,vector<vector<int>>&dp){
        if(idx == 0){
            if(amount % coins[0] == 0)return 1;
            else return 0;
        }
        if(dp[idx][amount] != -1) return dp[idx][amount];
        int notPick = f(idx-1,coins,amount,dp);
        int pick = 0;
        if(amount >= coins[idx])pick = f(idx,coins,amount - coins[idx],dp);
        return dp[idx][amount] = pick + notPick;
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return f(n-1,coins,amount,dp);
    }
};