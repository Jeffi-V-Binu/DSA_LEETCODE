class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        vector<pair<int , int>> prev;
        vector<pair<int , int>> curr;
        int n = prices.size();
        for(int i = 0 ; i <= k ; ++i){
            prev.push_back({0 , -prices[0]});
            curr.push_back({0 , 0});
        }
        for(int i = 1 ; i < n ; ++i){
            curr[0] = {0 , -prices[i]};
            for(int j = 1 ; j <= k ; ++j){
                int sell =  max((prev[j].second + prices[i]) , prev[j].first);
                int buy = max((prev[j - 1].first - prices[i]) , prev[j].second);
                curr[j] = {sell , buy};
            }
            prev = curr;
        }
        int maxv = 0;
        for(int i = 0 ; i <= k ; ++i){
            maxv = max(maxv , prev[i].first);
        }
        return maxv;
    }
};