class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        int m = primes.size();
        vector<long long> pointers(m, 0);
        vector<int> dp(n);
        dp[0] = 1;
        for(int i = 1 ; i < n ; ++i){
            int minval = INT_MAX;
            for(int j = 0 ; j < m ; ++j) minval = (int)min((long long)minval , (long long)primes[j] * dp[pointers[j]]);
            for(int j = 0 ; j < m ; ++j) {
                long long val = (long long)primes[j] * dp[pointers[j]];
                if(val == minval) pointers[j]++;
            }
            dp[i] = minval;
        }
        return dp[n - 1];
    }
};