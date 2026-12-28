class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int count = 0;
        int res = 0;
        vector<int> lig(n + 1, 0);
        for(int i = 0 ; i < n ; ++i){
            int val = lights[i];
            if( val != 0){
                int l = max(0 ,(i - val));
                int r = min((n) , (i + val + 1));
                lig[l] += 1;
                lig[r] -= 1;
            }
        }
        int curr = 0;
        for(int i = 0 ; i < n ; ++i){
            curr += lig[i];
            if(curr == 0 ) ++count;
            else {
                if(count != 0 && count % 3 != 0) count +=3;
                res += (count / 3);
                count = 0;
            }
        }
        if(count != 0 && count % 3 != 0) count += 3;
        res += (count / 3);
        return res;
    }
};