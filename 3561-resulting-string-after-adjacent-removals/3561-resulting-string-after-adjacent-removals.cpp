class Solution {
public:
    string resultingString(string s) {
        vector<int> st;
        int n = s.size();
        if(n == 1) return s;
        for(int i = 0 ; i < n ; ++i){
            if(!st.empty()){
                int ch = st.back();
                ch = abs(ch - (s[i] - 'a'));
                if(ch == 1 || ch == 25) st.pop_back();
                else st.push_back(s[i] - 'a');
            }
            else st.push_back(s[i] - 'a');
        } 
        n = st.size();
        string res = "";
        for(int i = 0 ;i < n ; ++i) res += ('a' + st[i]);
        return res;
    }
};