class Solution {
public:
    int minDays(int n) {
        vector<int> dp(n + 1);
        for(int i = 1 ; i <= n ; ++i){
            int j = 1;
            int minst = 10000;
            long long nextst = 1;
            while( nextst <= i){
                int cval = i - nextst;
                minst = min(minst , (j + 1 +  dp[cval]) );
                ++j;
                nextst += j;
            }
            dp[i] = minst;
        }
        return ( dp[n] - 1);
    }
};