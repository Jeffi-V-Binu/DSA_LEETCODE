class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a = 0;
        int b = 0;
        for(int i : nums){
            int temp = abs(i);
            if(temp >= a){
                b = a;
                a = temp;
            }
            else{
                if(temp > b) b = temp;
            }
        }
        long long res1 = (long long)a * b * 100000;
        return res1;
    }
};