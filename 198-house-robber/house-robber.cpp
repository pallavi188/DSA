class Solution {
public:
    int f(int idx,vector<int>&nums,vector<int>&dp){
        if(idx == 0)return nums[0];
        if(dp[idx] != -1)return dp[idx];
        //not pick
        int not_pick = 0 + f(idx-1,nums,dp);
        //pick
        int pick = nums[idx];
        if(idx > 1)
        pick += f(idx-2,nums,dp);
        return dp[idx] = max(pick,not_pick);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n,-1);
        return f(n-1,nums,dp);
    }
};