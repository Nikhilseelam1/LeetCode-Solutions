class Solution {
public:
    long long appealSum(string s) {
        vector<int>vec(26,-1);
        int n=s.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            ans=ans + (i-vec[s[i]-'a'])* 1ll * (n-i);
            vec[s[i]-'a']=i;
        }
        return ans;
    }
};