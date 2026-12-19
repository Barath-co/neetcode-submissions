class Solution {
public:
    int mySqrt(int x) {
        int i=0;
        int j=x;
        int ans=0;
        while(i<=j){
            int mid=(i+j)/2;
            long long target=1ll*mid*mid;
            if(target==x){
                return mid;
            }
            else if(target<x){
                i=mid+1;
                ans=mid;
            }
            else{
                j=mid-1;
            }
        }
        return ans;
    }
};