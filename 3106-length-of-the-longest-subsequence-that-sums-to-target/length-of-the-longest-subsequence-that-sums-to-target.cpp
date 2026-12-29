class Solution {
public:
    int lengthOfLongestSubsequence(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(target+1,0));
        for(int idx=0;idx<n;idx++)dp[idx][0] = 0;
        for(int t=1;t<=target;t++){
            if(t == nums[0])dp[0][t] = 1;
            else dp[0][t] = -1e9;
        }
        for(int idx=1;idx<n;idx++){
            for(int t=1;t<=target;t++){
                int notPick = dp[idx-1][t];
                int pick = -1e9;
                if(t >= nums[idx])pick = 1+dp[idx-1][t-nums[idx]];
                dp[idx][t] = max(pick,notPick);
            }
        }
        int ans = dp[n-1][target];
        return ans <0 ? -1 : ans;
    }
};