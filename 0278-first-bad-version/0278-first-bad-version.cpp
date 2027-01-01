// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low=1;
        int high=n;
        int ans=n;
        while(low<high)
        {
            int mid=low + (high-low)/2;
            bool f=isBadVersion(mid);
            if(f){
                ans=mid;
                high=mid;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};