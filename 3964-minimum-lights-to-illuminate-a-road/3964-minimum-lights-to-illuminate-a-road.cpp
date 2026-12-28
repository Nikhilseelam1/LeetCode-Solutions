class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        int ans=0;
        vector<int>arr(n+1,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                arr[l]++;
                arr[r+1]--;
            }
        }
        int c=0;
        for(int i=0;i<n;i++){
            c+=arr[i];
            if(c==0){
                int ind=min(i+1,n-1);
                int r=min(n-1,ind+1);
                ans++;
                c++;
                arr[r+1]--;
            }
        }
        return ans;
    }
};