class Solution {
public:
    int bulbSwitch(int n) {
        int i = 0;
        for(i = 0 ; i * i <= n ; ++i);
        return max(0 , --i);
    }
};