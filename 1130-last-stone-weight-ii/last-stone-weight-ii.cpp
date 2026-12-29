class Solution {
public:
   
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int sum = 0;
        for(int i=0;i<n;i++)sum += stones[i];
        int target = sum/2;
        vector<vector<int>>dp(n,vector<int>(target+1,0));
        //base case
        for(int t=0;t<=target;t++){
            if(stones[0] <= t)dp[0][t] =stones[0];
            else dp[0][t] = 0; 
        }
        for(int idx=1;idx<n;idx++){
            for(int t=0;t<=target;t++){
                int notpick = dp[idx-1][t];
                int pick = 0;
                if(t >= stones[idx])pick =stones[idx] + dp[idx-1][t - stones[idx]];
                dp[idx][t] = max(pick,notpick);
            }
        }
        return sum - 2*dp[n-1][target];
    }
};