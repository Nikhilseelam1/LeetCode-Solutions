class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string ans="";
        int ind=0;
        for(int i=0;i<n;i++)
        {
            ans+=words[i];
            if(s==ans) return true;
            if(ans.size()>=s.size() || ans[ind]!=s[ind]) return false;
            ind+=words[i].size();
            cout<<1<<" ";
        }
        return false;
    }
};