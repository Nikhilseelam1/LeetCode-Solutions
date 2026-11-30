
class DSU {
public:
    vector<int> parent, sz;
    DSU(int n) 
    {
        parent.resize(n);
        sz.resize(n, 1);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }
    void unite(int u, int v) {
        int pu = find(u);
        int pv = find(v);
        if (pu == pv) return;
        if (sz[pu] < sz[pv]) {
            swap(pu, pv);
        }
        parent[pv] = pu;
        sz[pu] += sz[pv];
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU ds(n);
        int i=0;
        vector<bool>ans(requests.size(),false);
        for(auto it:requests){
            int x=ds.find(it[0]);
            int y=ds.find(it[1]);
            if(x==y){
                ans[i]=true;
                i++;
                continue;
            }
            bool f=true;
            for(auto r:restrictions){
                int r1=ds.find(r[0]);
                int s1=ds.find(r[1]);
                // cout<<r1<<" "<<s1<<endl;
                if((x==r1 && y==s1)  ||  (x==s1 && y==r1)){
                    f=false;
                    break;
                }
            }
            if(f){
                ans[i]=true;
                ds.unite(it[0],it[1]);
            }
            i++;
        }
        return ans;
    }
};