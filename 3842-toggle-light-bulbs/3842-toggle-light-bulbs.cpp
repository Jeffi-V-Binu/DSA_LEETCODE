class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101];
        int n = bulbs.size();
        for(int i = 0 ; i < 101 ; ++i){
            arr[i] = -1;
        }
        vector<int> res;
        for(int i = 0 ; i < n ; ++i){
            arr[bulbs[i]] *= -1;
        }
        for(int i = 0 ; i < 101 ; ++i){
            if(arr[i] == 1) res.push_back(i);
        }
        return res;
    }
};