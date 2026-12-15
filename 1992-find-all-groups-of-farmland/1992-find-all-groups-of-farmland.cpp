class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int count = 1;
        int n = land.size();
        int m = land[0].size();
        for(int i = 0 ; i < n ; ++i){
            for(int j = 0 ; j < m ; ++j){
                if(land[i][j] == 1){
                    int l = j == 0 ? 0 : land[i][j - 1];
                    int u = i == 0 ? 0 : land[i - 1][j];
                    int lim = max(l , u);
                    if(lim == 0){
                        vector<int> temp = {i , j , i , j};
                        res.push_back(temp);
                        count++;
                        land[i][j] = count;
                    }else{
                        land[i][j] = lim;
                        res[lim - 2][2] = i;
                        res[lim - 2][3] = j;
                    }
                }
            }
        }
        return res;
    }
};