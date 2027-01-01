class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(m > n ) return "";
        int lp = 0;
        int rp = 0;
        vector<int> alpc(52 , 0);
        vector<int> tc(52 , 0);
        for(int i  = 0 ; i < m ; ++i){
            if(t[i] >= 'a') tc[t[i] - 'a']++;
            else tc[t[i] - 'A' + 26]++;
        }
        int fl , fr;
        int siz = INT_MAX;
        int count = 0;
        while(rp < n){
            while(rp < n){
                int pos = 0;
                if(s[rp] >= 'a') pos = s[rp] - 'a';
                else pos = s[rp] - 'A' + 26 ;
                alpc[pos]++;
                ++rp;
                if(tc[pos] >= alpc[pos]) ++count;
                if(count == m) break;
            }
            while(count == m && lp <= rp){
                int pos = 0;
                if(s[lp] >= 'a') pos = s[lp] - 'a';
                else pos = s[lp] - 'A' + 26 ;
                alpc[pos]--;
                if(tc[pos] > alpc[pos]){
                    --count;
                    if((rp - lp + 1) < siz){
                        fr = max(lp , (rp - 1));
                        fl = lp;
                        siz = (rp - lp + 1);
                    }
                }
                ++lp;
            }
        }
        if(siz == INT_MAX) return "";
        string res = "";
        for(int i = fl ; i <= fr ; ++i) res += s[i];
        return res;
    }
};