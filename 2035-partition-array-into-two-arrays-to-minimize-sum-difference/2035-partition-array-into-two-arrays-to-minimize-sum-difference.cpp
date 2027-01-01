class Solution {
public:
    int minimumDifference(vector<int>& nums) {
        int n = nums.size() / 2;
        long long sumval = 0;
        for(auto i : nums) sumval += i;
        int target = sumval / 2;
        vector<vector<int>> lsum;
        vector<vector<int>> rsum;
        for(int i = 0 ; i < n ; ++i){
            int a = nums[i];
            int b = nums[n + i];
            vector<int> tempa;
            vector<int> tempb;
            if(lsum.size() > 0){for(int j : lsum[lsum.size() - 1]) tempa.push_back(j + a);
            for(int j : rsum[rsum.size() - 1]) tempb.push_back(j + b);
            lsum.push_back(tempa);
            rsum.push_back(tempb);
            for(int j = lsum.size() - 2 ; j >= 0 ; --j){
                for(int k : lsum[j]) lsum[j + 1].push_back(k + a);
                for(int k : rsum[j]) rsum[j + 1].push_back(k + b);
            }
            lsum[0].push_back(a);
            rsum[0].push_back(b);}
            else{
                lsum.push_back({a});
                rsum.push_back({b});
            }
        }
        for(int i = 0 ; i < n ; ++i){
            sort(lsum[i].begin() , lsum[i].end());
            sort(rsum[i].begin() , rsum[i].end());
        }
        int mind = INT_MAX;
        for(int i = 0 ; i < n - 1 ; ++i){
            for(int l : lsum[i]){
                int newt = target - l;
                auto bestval = lower_bound(rsum[(n - (i + 2)) ].begin() , rsum[(n - (i + 2))].end() , newt);
                if(bestval == rsum[n - (i + 2)].end()) mind = min((1LL* mind) , (abs(sumval - 2LL * (l + rsum[n - (i + 2)].back()))));
                else mind = min( (1LL* mind) , (abs(sumval - 2LL * (l + *bestval))));
            }
        }
        mind = min ((1LL* mind) , (abs(sumval - 2 * lsum[n-1][0])));
        return mind;
    }
};