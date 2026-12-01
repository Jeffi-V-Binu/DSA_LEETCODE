class Solution {
public:
    int minDays(int n) {
        vector<long long> streakvals;
        vector<int> dp(n + 1);
        for(int i = 0 ; i <= 2 * n ; ++i ) streakvals.push_back((i * (long long)(i + 1)) / 2);
        for(int i = 1 ; i <= n ; ++i){
            int j = 1;
            int minst = 10000;
            while(streakvals[j] <= i){
                int cval = i - streakvals[j];
                minst = min(minst , (j + 1 +  dp[cval]) );
                ++j;
            }
            dp[i] = minst;
        }
        return ( dp[n] - 1);
    }
};