class Solution {
public:
    vector<int> gp , sz;
    int gpno(int i){
        while(i  !=  gp[i]){
            int temp = i;
            i = gp[i];
            gp[temp] = gp[gp[temp]];
            }
        return i;
    }
    void unite(int i , int j){
        int pa = gpno(i);
        int pb = gpno(j);
        if(pa != pb){
            if(sz[pa] >= sz[pb]){
                gp[pb] = pa;
                sz[pa] = (sz[pa] + sz[pb]);
            }
            else{
                gp[pa] = pb;
                sz[pb] = (sz[pa] + sz[pb]);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        int m = pairs.size();
        if(n == 1 || m == 0) return s;
        string res = s;
        gp.assign(n , 0);
        sz.assign(n , 1);
        for(int i = 0 ; i < n ; ++i){
            gp[i] = i;
        }
        for(auto& i : pairs){
            unite(i[0] , i[1]);
        }
        vector<vector<int>> groupss(n);
        for(int i = 0 ; i < n ; ++i){
            groupss[gpno(i)].push_back(i);
        }
        vector<int> alpc (26 , 0);
        for(int i = 0 ; i < n ; ++i){
            if(!groupss[i].empty()){
                for(int k : groupss[i]){
                    int temp = s[k] - 'a';
                    alpc[temp]++;
                }
                int pos = 0;
                for(int k : groupss[i]){
                    while(pos < 26 && alpc[pos] == 0) ++pos;
                    char tempch = 'a' + pos;
                    alpc[pos]--;
                    res[k] = tempch;
                }
            }
        }
        return res;
    }
};