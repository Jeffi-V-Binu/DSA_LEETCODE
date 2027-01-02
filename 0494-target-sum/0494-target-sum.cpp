class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        vector<int> dp (20001 , 0);
        dp[0] = 1;
        int sum = 0;
        int n = nums.size();
        for(int i = 0 ; i < n ; ++i){
            vector<int> dpn = dp;
            int t = nums[i];
            sum += t;
            
            for(int j = 0 ; j <= 20000 - t ; ++j){
                if(dp[j]){
                    dpn[j + t] += dp[j];
                }
            }
            dp = dpn;
        }
        if((sum - target) % 2 == 1 || target > sum) return 0;
        return dp[(sum - target) / 2];
    }
};