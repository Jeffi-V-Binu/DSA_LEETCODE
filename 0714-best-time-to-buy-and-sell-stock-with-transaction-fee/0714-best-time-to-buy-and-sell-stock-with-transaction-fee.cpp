class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> dp(n , vector<int>(2, 0));
        dp[0][0] = 0;
        dp[0][1] = -prices[0];
        for(int i = 1 ; i < n ; ++i){
            int sell = dp[i - 1][1] + prices[i] - fee;
            int skip = dp[i - 1][0];
            dp[i][0] = max(sell , skip);
            int buy = dp[i - 1][0] - prices[i] ;
            skip = dp[i - 1][1];
            dp[i][1] = max(buy , skip);
        }
        return dp[n - 1][0];
    }
};