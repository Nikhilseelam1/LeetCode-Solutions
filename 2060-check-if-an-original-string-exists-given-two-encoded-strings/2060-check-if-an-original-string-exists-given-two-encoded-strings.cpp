class Solution {
public:
    int n;
    int m;
    string s1,s2;
    int dp[41][41][1000+999];
    bool rec(int i,int j,int diff)
    {
        if(i==n && j==m) return diff==0;
        if(dp[i][j][diff+999]!=-1) return dp[i][j][diff+999];
        // cout<<1<<" ";
        if(i<n && isdigit(s1[i])){
            int num=0;
            for(int k=i;k<n && k<i+3 && isdigit(s1[k]);k++){
                num=num*10 + s1[k]-'0';
                if(rec(k+1,j,diff+num)) return dp[i][j][diff+999]=true;
            }
        }
        if(j<m && isdigit(s2[j])){
            int num=0;
            for(int k=j;k<m && k<j+3 && isdigit(s2[k]);k++){
                num=num*10 + s2[k]-'0';
                if(rec(i,k+1,diff-num)) return dp[i][j][diff+999]=true;
            }
        }
        if(diff<0 && i<n && isalpha(s1[i]))
        {
            if(rec(i+1,j,diff+1)) return dp[i][j][diff+999]=true;
        }
        if(diff>0 && j<m && isalpha(s2[j]))
        {
            if(rec(i,j+1,diff-1)) return dp[i][j][diff+999]=true;
        }
        if(diff==0 && i<n && j<m && s1[i]==s2[j])
        {
            if(rec(i+1,j+1,diff))
                return dp[i][j][diff+999]=true;
        }
        return dp[i][j][diff+999]=false;
    }
    bool possiblyEquals(string s3, string s4) {
        n=s3.size();
        m=s4.size();
        s1=s3;
        s2=s4;
        memset(dp,-1,sizeof(dp));
        return rec(0,0,0);
    }
};