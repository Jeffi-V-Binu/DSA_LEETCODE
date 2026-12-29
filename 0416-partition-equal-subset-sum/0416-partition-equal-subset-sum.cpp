class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i : nums) sum += i;
        if(sum % 2) return false;
        int t = sum / 2; 
        bitset<10001> prev;
        prev[0] = 1;
        for(int i : nums) prev |= prev << i;
        return prev[t];
    }
};