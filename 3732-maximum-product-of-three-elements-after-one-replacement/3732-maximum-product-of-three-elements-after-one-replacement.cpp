class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int a = 0;
        int b = 0;
        for(int i = 0 ; i < n ; ++i){
            int temp = abs(nums[i]);
            if(temp >= a){
                b = a;
                a = temp;
            }
            else{
                if(temp > b) b = temp;
            }
        }
        long long res1 = 1LL * a * b * 100000;
        return res1;
    }
};