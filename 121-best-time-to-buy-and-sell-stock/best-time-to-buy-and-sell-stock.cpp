class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int maxProfit = 0;
        int minVal = prices[0];
        for(int i=1;i<n;i++){
            int cost = prices[i]-minVal;
            maxProfit = max(maxProfit,cost);
            minVal = min(minVal,prices[i]);
        }
        return maxProfit;
    }
};