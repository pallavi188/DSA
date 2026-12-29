class Solution {
public:
    int f(int idx,vector<int>&nums,int target,vector<vector<int>>&dp){
        if(target == 0)return 0;
        if(idx == 0){
            if(target == nums[0])return 1;
            return -1e9;
        }
        if(dp[idx][target] != -1)return dp[idx][target];
        int notPick = f(idx-1,nums,target,dp);
        int pick = -1e9;
        if(target >= nums[idx]) pick = 1 + f(idx-1,nums,target-nums[idx],dp);
        return dp[idx][target] = max(pick,notPick);
    }
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        int ans = f(n-1,nums,target,dp);
        return ans <0 ? -1 : ans;
    }
};