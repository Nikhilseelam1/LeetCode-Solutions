class Solution {
public:
    vector<int>ind;
    int n1;
    int dp[4194306];
    vector<vector<int>>adj;
    int rec(int mask,vector<int>&score)
    {
        if(mask == (1<<n1)-1) return 0;
        if(dp[mask]!=-1) return dp[mask];
        int pos=__builtin_popcount(mask)+1;
        int maxi=0;
        for(int i=0;i<n1;i++)
        {
            if(mask&(1<<i)) continue;
            if(ind[i]!=0) continue;
            for(auto it:adj[i]) ind[it]--;
            maxi=max(maxi,score[i]*pos + rec(mask|(1<<i),score));
            for(auto it:adj[i]) ind[it]++;
        }
        return dp[mask]=maxi;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        n1=n;
        ind.resize(n1);
        adj.resize(n1+1);
        memset(dp,-1,sizeof(dp));
        for(auto it:edges){
            adj[it[0]].push_back(it[1]);
            ind[it[1]]++;
        }
        return rec(0,score);
    }
};