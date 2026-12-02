class Solution {
public:
    void dfs(int node,vector<int>&vis,vector<vector<int>>&adj,vector<int>&vec){
        vis[node]=1;
        vec.push_back(node);
        for(auto it:adj[node]){
            if(!vis[it]){
                dfs(it,vis,adj,vec);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<vector<int>>adj(n+1);
        for(auto it:pairs){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(n+1,0);
        for(int i=0;i<n;i++){
            vector<int>vec;
            if(!vis[i]){
                dfs(i,vis,adj,vec);
                sort(vec.begin(),vec.end());
                vector<char>x;
                for(int j=0;j<vec.size();j++){
                    x.push_back(s[vec[j]]);
                }
                sort(x.begin(),x.end());
                for(int j=0;j<vec.size();j++){
                    s[vec[j]]=x[j];
                }
            }
        }
        return s;
    }
};