class Solution {
public:
    int f(int idx,vector<int>&nums,int t,vector<vector<int>>&dp){
       if(idx == 0){
    if(t == 0 && nums[0] == 0) return 2;
    if(t == 0 || nums[0] == t) return 1;
    return 0;
}
        if(dp[idx][t] != -1)return dp[idx][t];
        int notPick = f(idx-1,nums,t,dp);
        int pick = 0;
        if(nums[idx]<=t)pick = f(idx-1,nums,t - nums[idx],dp);
        return dp[idx][t] =  pick + notPick;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
       int n = nums.size();
       int sum = 0;
      
       for(int &it:nums)sum += it;
       int t = (sum - target)/2;
       if(abs(target) > sum || (sum-target)%2 != 0)
       return 0;
        vector<vector<int>>dp(n,vector<int>(t+1,-1));
       return f(n-1,nums,t,dp);
    }
};