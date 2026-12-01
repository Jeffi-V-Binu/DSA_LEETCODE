class Solution {
public:
    int nthUglyNumber(int n) {
        int count = 1;
        vector<int> dp (n, 1);
        int i2 = 0 , i3 = 0 , i5 = 0;
        while(count < n){
            int v1 = dp[i2] * 2;
            int v2 = dp[i3] * 3;
            int v3 = dp[i5] * 5;
            int val = min(v1 , min(v2 , v3));
            dp[count] = val;
            if(v1 == val) ++i2;
            if(v2 == val) ++i3;
            if(v3 == val) ++i5;
            count++;
        }
        return dp[n - 1];
    }
};