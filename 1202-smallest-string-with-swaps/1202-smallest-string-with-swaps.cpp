class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        int m = pairs.size();
        if(m == 0 || n == 1) return s;
        vector<vector<int>> listvals(n);
        vector<bool> visited(n , false);
        for(auto& v1 : pairs){
            listvals[v1[0]].push_back(v1[1]);
            listvals[v1[1]].push_back(v1[0]);
        }
        for(int i = 0 ; i < n ; ++i){
            if(listvals[i].empty()) visited[i] = true;
        }
        int unvisitedind = 0;
        while(unvisitedind < n && visited[unvisitedind]) unvisitedind++;
        vector<int>st;
        string res = s;
        string temp = "";
        while(unvisitedind < n){
            temp = "";
            vector<int> comp;
            st.push_back(unvisitedind);
            visited[unvisitedind] = true;
            while(!st.empty()){
                int ab = st.back();
                st.pop_back();
                comp.push_back(ab);
                temp += s[ab];
                for(int i = 0 ; i < listvals[ab].size() ;++i){
                    int val = listvals[ab][i];
                    if(!visited[val]){
                        st.push_back(val);
                        visited[val] = true;
                    }
                }
            }
            sort(comp.begin() , comp.end());
            sort(temp.begin() , temp.end());
            int endind = comp.size();
            for(int i = 0 ; i < endind ; ++i){
                res[comp[i]] = temp[i];
            }
            while(unvisitedind < n && visited[unvisitedind]) unvisitedind++;
        }
        return res;
    }
};