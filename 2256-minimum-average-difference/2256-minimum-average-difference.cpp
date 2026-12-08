class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long smval = INT_MAX;
        int smind = -1;
        int n = nums.size();
        long long sumval = accumulate(nums.begin() , nums.end() , 0LL);
        long long runningsum = 0;
        for(int i = 0 ; i < n ; ++i){
            runningsum += nums[i];
            sumval -= nums[i];
            int sc = i == n - 1 ? 1 : (n - i - 1); 
            long long temp = abs( (runningsum / (i + 1)) - (sumval / sc) );
            if(temp < smval){
                smval = temp;
                smind = i ;
            }
        }
        return smind;
    }
};