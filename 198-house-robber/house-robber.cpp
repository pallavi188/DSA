class Solution {
public:
    
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int>dp(n+1,0);
        dp[0] = nums[0];
         for(int idx=1;idx<n;idx++){
            int not_pick = dp[idx-1];
            int pick = nums[idx];
            if(idx>1)
            pick += dp[idx-2];
            dp[idx] = max(pick,not_pick);
         }
        return dp[n-1]; 
    }
};