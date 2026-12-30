class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp,mp2;
        int n=arr.size();
        for(int i=0;i<n;i++){
            mp[arr[i]]++;
            mp2[arr[i]]=i;
        }
        vector<pair<int,string>>vec;
        for(auto it:mp){
            if(it.second==1) vec.push_back({mp2[it.first],it.first});
        }
        if(mp.size()<k) return "";
        // for(auto it:mp3) vec.push_back({it.second,it.first});
        sort(vec.begin(),vec.end());
        for(int i=0;i<vec.size();i++){
            
            if(i+1 == k) return vec[i].second;
        }
        return "";
    }
};