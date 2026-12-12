class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0 ; i < n ; ++i) nums[i] = abs(nums[i]);
        sort(nums.begin() , nums.end(), greater<int>());
        int a = nums[0];
        int b = nums[1];
        long long res1 = 1LL * a * b * 100000;
        return res1;
    }
};