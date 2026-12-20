class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        int n=op.size();
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++) mp[nums[i]]=i;
        for(int i=0;i<n;i++){
            int x=op[i][0];
            int y=op[i][1];
            int ind=mp[x];
            mp.erase(x);
            mp[y]=ind;
        }
        vector<pair<int,int>>vec;
        for(auto it:mp) vec.push_back({it.second,it.first});
        sort(vec.begin(),vec.end());
        for(auto &it:vec){
            nums[it.first]=it.second;
        }
        return nums;
    }
};