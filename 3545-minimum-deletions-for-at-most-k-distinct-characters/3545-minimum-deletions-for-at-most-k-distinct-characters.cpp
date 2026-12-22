class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        priority_queue<int,vector<int>,greater<int>>pq;
        for(auto it:mp) pq.push(it.second);
        int ans=0;
        while(pq.size()>k){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};