class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int lar=-1;
        int sec=-1;
        for(int i=0;i<n;i++){
            if(isdigit(s[i]))
            {
                if(lar<s[i]-'0'){
                    sec=lar;
                     lar=s[i]-'0';
                }
                if(sec<s[i]-'0' && s[i]-'0' != lar) sec=s[i]-'0';
            }
        }
        return sec==lar?-1:sec;
    }
};