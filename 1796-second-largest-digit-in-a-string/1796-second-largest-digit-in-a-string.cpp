class Solution {
public:
    int secondHighest(string s) {
        int count = 0;
        int arr[10] = {0};
        for(char i : s){
            int a = i - '0';
            if(a <= 9) arr[a]++;
        }
        int res = -1;
        for(int i = 9 ; i >= 0 ; --i)
        {
            if(arr[i] > 0) count++;
            if(count == 2){
                res = i;
                break;
            }
        }
        return res;
    }
};