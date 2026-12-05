class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        if(n == 1) return s; 
        int curr = -1;
        for(int i = 0 ; i < n ; ++i){
            if(curr != -1){
                int chval1 = s[curr] - 'a';
                chval1 = abs(chval1 - (s[i] - 'a'));
                if(chval1 == 1 || chval1 == 25) curr--;
                else {
                    curr++;
                    s[curr] = s[i];
                }
            }
            else{
                curr++;
                s[curr] = s[i];
            }
        }
        if(curr == -1) return "";
        else return s.substr(0 , curr+1);
    }
};