class Solution {
public:
    int n;
    vector<long long>prevSmaller(vector<long long>&nums)
    {
        stack<int>st;
        vector<long long>ans(n,n);
        for(int i=0;i<n;i++)
        {
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
            ans[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return ans;
    }
    vector<long long>prevLarger(vector<long long>&nums)
    {
        stack<int>st;
        vector<long long>ans(n,-1);
        for(int i=0;i<n;i++)
        {
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            ans[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        return ans;   
    }
    vector<long long>nextSmaller(vector<long long>&nums)
    {
        stack<int>st;
        vector<long long>ans(n,n);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]){
                st.pop();
            }
            ans[i]=st.empty()?n:st.top();
            st.push(i);
        }
        return ans;
    }
    vector<long long>nextLarger(vector<long long>&nums)
    {
        stack<int>st;
        vector<long long>ans(n,-1);
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
            ans[i]=st.empty()?n:st.top();
            st.push(i);
        }
        return ans;
    }
    long long maxima(vector<long long>&nums)
    {
        vector<long long>prevL=prevLarger(nums);
        vector<long long>nextL=nextLarger(nums);
        long long total=0;
        for(int i=0;i<n;i++)
        {
            int next=nextL[i]-i;
            int prev=i-prevL[i];
            total=total + (next*prev)*1LL*nums[i];
        }
        return total;
    }
    long long minima(vector<long long>&nums)
    {
        vector<long long>prevS=prevSmaller(nums);
        vector<long long>nextS=nextSmaller(nums);
        long long total=0;
        for(int i=0;i<n;i++)
        {
            int next=nextS[i]-i;
            int prev=i-prevS[i];
            total=total + (next*prev)*1LL*nums[i];
        }
        return total;
    }
    long long subArrayRanges(vector<int>& nums) {
        n=nums.size();
        vector<long long>vec2(n);
        for(int i=0;i<n;i++) vec2[i]=1LL*nums[i];
        long long maxi=maxima(vec2);
        long long mini=minima(vec2);
        long long result=maxi-mini;
        return result;
    }
};