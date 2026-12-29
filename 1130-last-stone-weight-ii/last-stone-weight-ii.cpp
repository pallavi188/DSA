class Solution {
public:
    int f(int idx,vector<int>&stones,int target,vector<vector<int>>&dp){
        if(idx == 0){
            if(stones[0] <= target)return stones[0];
            else return 0;
        }
        if(dp[idx][target] != -1)return dp[idx][target];
        int notpick = f(idx-1,stones,target,dp);
        int pick = 0;
        if(target >= stones[idx])pick = stones[idx] + f(idx-1,stones,target - stones[idx],dp);
        return dp[idx][target] = max(pick,notpick);
    }
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int sum = 0;
        for(int i=0;i<n;i++)sum += stones[i];
        int target = sum/2;
        vector<vector<int>>dp(n,vector<int>(target+1,-1));
        int s1 = f(n-1,stones,target,dp);
        return sum - 2*s1;
    }
};