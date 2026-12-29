class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0 ; i < n ; ++i) sum += nums[i];
        if(sum % 2) return false;
        int t = sum / 2; 
        vector<bool> prev (sum + 1, false);
        vector<bool> curr (sum + 1 , false);
        prev[0] = true;
        prev[nums[0]] = true;
        for(int i = 1 ; i < n ; ++i){
            curr[0] = true;
            for(int j = 1 ; j <= t ; ++j){
                if(prev[j] || nums[i] == j) curr[j] = true;
                else if(j - nums[i] > 0){
                    if(prev[j - nums[i]]) curr[j] = true;
                }
                else curr[j] = false;
            }
            prev = curr;
        } 
        return prev[t];
    }
};