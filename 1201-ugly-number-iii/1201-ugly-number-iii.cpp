class Solution {
public:
    long long lcm(long long a,long long b){
        return ((a*1LL*b)/__gcd(a,b));
    }
    long long count(long long mid,long long a,long long b,long long c){
        long long ans= mid/a + mid/b + mid/c + mid/lcm(lcm(a,b),c) - mid/(lcm(a,c)) - mid/lcm(a,b) - mid/lcm(b,c);
        return ans;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l=1;
        long long h=2*1e9;
        long long ans=-1;

        while(l<=h)
        {
            long long mid=l + (h-l)/2;
            if(count(mid,1LL*a,1LL*b,1LL*c)>=n){
                ans=mid;
                h=mid-1;
            }else{
                l=mid+1;
            }
        }
        return (int)ans;
    }
};