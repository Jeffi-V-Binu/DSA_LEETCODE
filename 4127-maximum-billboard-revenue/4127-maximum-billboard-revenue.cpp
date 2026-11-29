class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n  = revenue.size();
        vector<long long> sufix(n , 0);
        vector<long long> prefix(n , 0);
        long long result;
        for(int i = 0 ; i < n ; ++i){
            auto j = upper_bound(positions.begin() , positions.begin() + i , positions[i] - gap);
            long long prev = revenue[i];
            if(j != positions.begin()){
                int td = distance(positions.begin(), j) - 1;
                prev = prefix[td] + revenue[i];
            }
            long long prevval = i > 0 ? prefix[i - 1] : 0;
            prefix[i] = max(prev , prevval);
        }
        for(int i = n - 1 ; i >= 0 ; --i){
            auto j = lower_bound(positions.begin() + i , positions.end() , (long long) positions[i] + gap);
            long long prev = revenue[i];
            if(j != positions.end()){
                int td = distance(positions.begin() , j);
                prev = sufix[td] + revenue[i];
            }
            long long prevval = i < n - 1 ? sufix[i + 1] : 0;
            sufix[i] = max(prev , prevval);
        }
        result = prefix[n - 1];
        for(int i = 0 ; i < n ; ++i){
            auto j = upper_bound(positions.begin() , positions.begin() + i , (long long)positions[i] - (2LL * gap));
            auto k = lower_bound(positions.begin() + i , positions.end() , (long long) positions[i] + (2LL * gap));
            long long prev = 0;
            long long next = 0;
            if(j != positions.begin()){
                int td = distance(positions.begin(), j) - 1;
                prev = prefix[td];
            }
            if(k != positions.end()){
                int td = distance(positions.begin() , k);
                next = sufix[td];
            }
            result = max(result , (prev + next + ((long long)boost * revenue[i])));

        }
        return result;
    }
};