class Solution {
public:
    bool isUgly(int n) {
        int m = n;
        if(m <= 0) return false;
        while(m % 2 == 0) m /= 2;
        while(m % 3 == 0) m /= 3;
        while(m % 5 == 0) m /= 5;
        if(m == 1) return true;
        return false;
    }
};