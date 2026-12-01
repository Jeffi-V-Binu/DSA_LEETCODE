class Solution {
private:
    vector<int> st;
    bool supportf(vector<int>& arr , vector<int>& visit){
        while(!st.empty()){
            int pos = st.back();
            st.pop_back();
            int val = arr[pos];
            visit[pos] = 1;
            if(val == 0) return true;
            if(pos - val >= 0 && visit[pos - val] == 0) st.push_back(pos - val);
            if(pos + val < arr.size() && visit[pos + val] == 0) st.push_back(pos + val);
        }
        return false;
    }
public:
    bool canReach(vector<int>& arr, int start) {
        vector<int> visit(arr.size() , 0);
        st.push_back(start);
        return supportf(arr , visit);
    }
};