class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for(int i : nums) sum += i;
        if(sum < abs(target) || (sum - target) % 2 == 1 ) return 0;
        int n = nums.size();
        vector<int> dp (sum + 1 , 0);
        dp[0] = 1;
        for(int i = 0 ; i < n ; ++i){
            int t = nums[i];
            for(int j = sum - t ; j >= 0 ; --j){
                if(dp[j]){
                    dp[j + t] += dp[j];
                }
            }
        }
        return dp[(sum - target) / 2];
    }
};