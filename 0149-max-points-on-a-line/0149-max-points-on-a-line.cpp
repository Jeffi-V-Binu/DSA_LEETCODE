class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if(n < 3) return n;
        int res = 2;
        for(int i = 0 ; i < n ; ++i){
            for(int j = i + 1; j < n ; ++j){
                int dy = points[j][1] - points[i][1];
                int dx = points[j][0] - points[i][0];
                int count = 2;
                for(int k = j + 1 ; k < n ; ++k){
                    int tdy = points[k][1] - points[i][1];
                    int tdx = points[k][0] - points[i][0];
                    if(tdy * dx == tdx * dy) count++;
                }
                res = max(res , count);
            }
        }
        return res;
    }
};