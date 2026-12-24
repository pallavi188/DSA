class Solution {
public:
    int f(int idx,vector<int>&nums,vector<int>&dp){
        if(idx == 0)return nums[0];
        if(dp[idx] != -1)return dp[idx];
        //not pick
        int notPick = f(idx-1,nums,dp);
        //pick
        int pick = nums[idx];
        if(idx > 1) pick += f(idx-2,nums,dp);
         return dp[idx] = max(pick,notPick);
    }
    int rob(vector<int>& nums) {
       int n = nums.size();
       if(n == 1)return nums[0];
       vector<int>dp1(n-1,-1);
       vector<int>dp2(n-1,-1);
       vector<int>temp1,temp2;
       for(int i=0;i<n;i++){
        if(i != 0) temp1.push_back(nums[i]);
        if(i != n-1)temp2.push_back(nums[i]);
       }
       return max(f(n-2,temp1,dp1),f(n-2,temp2,dp2));
    }
};