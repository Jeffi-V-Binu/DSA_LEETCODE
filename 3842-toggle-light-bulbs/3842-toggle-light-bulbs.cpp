class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int , int> ourmap;
        int n = bulbs.size();
        vector<int> result;
        for(int i = 0 ; i < n ; ++i){
            if(ourmap.find(bulbs[i]) == ourmap.end()){
                ourmap[bulbs[i]] = 1;
            }
            else ourmap[bulbs[i]] *= -1;
        }
        for(auto& [key , value] : ourmap){
            if(value == 1) result.push_back(key); 
        }
        sort(result.begin() , result.end());
        return result;
    }
};