class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>vec(101,0);
        for(int i=0;i<n;i++){
            vec[bulbs[i]]=!vec[bulbs[i]];
        }
        vector<int>ans;
        for(int i=0;i<101;i++) if(vec[i]) ans.push_back(i);
        return ans;
    }
};