class Solution {
public:
    int maxArea(vector<int>& height) {
        int i = 0;
        int n = height.size() - 1;
        int ar = 0;
        while(i < n){
            ar = max(ar , (min(height[i] , height[n]) * (n - i)));
            if(height[i] < height[n]) ++i;
            else --n;
        }
        return ar;
    }
};