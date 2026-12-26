class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        int val1 = 0;
        int val2 = -prices[0];
        for(int i =  1; i < n ; ++i){
            int p = prices[i];
            int sell = max((val2 + p - fee) , val1);
            val2 = max((val1 - p) , val2);
            val1 = sell;
        }
        return val1;
    }
};