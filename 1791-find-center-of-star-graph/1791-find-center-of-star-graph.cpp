class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=0;
        for(auto it:edges) n=max({n,it[0],it[1]});
        vector<int>in(n+1),out(n+1);
        int m=edges.size();
        for(auto it:edges){
            int x=it[0];
            int y=it[1];
            in[x]++;
            out[y]++;
        }
        // for(int i=0;i<in.size();i++){
        //     cout<<in[i]<<" "<<out[i]<<endl;
        // }
        for(int i=0;i<in.size();i++){
            if((in[i]+out[i])==m) return i;
        }
        return -1;
    }
};