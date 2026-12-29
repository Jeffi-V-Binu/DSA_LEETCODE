class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0 ; i < n ; ++i) sum += nums[i];
        if(sum % 2) return false;
        int t = sum / 2; 
        bitset<10000> prev;
        bitset<10000> curr;
        prev[0] = 1;
        prev[nums[0]] = 1;
        for(int i = 1 ; i < n ; ++i){
            curr[0] = 1;
            for(int j = 1 ; j <= t ; ++j){
                if(prev[j] || nums[i] == j) curr[j] = 1;
                else if(j - nums[i] > 0){
                    if(prev[j - nums[i]]) curr[j] = 1;
                }
                else curr[j] = 0;
            }
            prev = curr;
        } 
        return prev[t];
    }
};