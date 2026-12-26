class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {0};
        int n = bulbs.size();
        vector<int> res;
        for(int i = 0 ; i < n ; ++i){
            arr[bulbs[i]]++;
        }
        for(int i = 0 ; i < 101 ; ++i){
            if(arr[i] % 2 == 1) res.push_back(i);
        }
        return res;
    }
};