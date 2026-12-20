class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
            // cout<<nums[i]<<" ";
        }
        sort(nums.rbegin(),nums.rend());
        return 1LL*nums[0]*1LL*nums[1]*1LL*100000;
    }
};