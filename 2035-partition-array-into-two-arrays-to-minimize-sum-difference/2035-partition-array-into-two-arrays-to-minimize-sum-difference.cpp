class Solution {
public:
    int minimumDifference(vector<int>& nums) {
        int m = nums.size();
        int n = m / 2;
        long long sumval = 0;
        for(auto i : nums) sumval += i;
        int target = sumval / 2;
        vector<vector<int>> lsum(n + 1);
        lsum[0].push_back(0);
        vector<vector<int>> rsum(n + 1);
        rsum[0].push_back(0);
        for(int i = 0 ; i < n ; ++i){
            int a = nums[i];
            int b = nums[n + i];
            for(int j = n ; j >= 1 ; --j){
                for(int& k : lsum[j - 1]) lsum[j].push_back(k + a);
                for(int& k : rsum[j - 1]) rsum[j].push_back(k + b);
            }
        }
        for(int i = 1 ; i < n ; ++i){
            sort(rsum[i].begin() , rsum[i].end());
        }
        int mind = INT_MAX;
        for(int i = 0 ; i <= n ; ++i){
            int bucket = n - i;
            for(int& val : lsum[i]){
                int newt = target - val;
                auto pointer = lower_bound(rsum[bucket].begin() , rsum[bucket].end() , newt);
                if(pointer != rsum[bucket].end()){
                    int val1 = sumval - (2 * (val + (long long)*pointer));
                    mind = min(mind , abs(val1));
                }
                if(pointer != rsum[bucket].begin()){
                    int val2 = sumval - (2 * (val + (long long)*prev(pointer)));
                    mind = min(mind , abs(val2));
                }
            }
        }
        return mind;
    }
};