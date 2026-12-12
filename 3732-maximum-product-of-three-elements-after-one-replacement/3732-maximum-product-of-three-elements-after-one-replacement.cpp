class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mx=0,in=-1,smx=0;
        int i,n=nums.size();
        for(i=0;i<n;i++) {
            if(abs(nums[i])>=mx) {
                in=i;
                mx = abs(nums[i]);
            }
        }
        for(i=0;i<n;i++) {
            if(abs(nums[i])>=smx && i!=in) {
                smx=abs(nums[i]);
            }
        }
        return 1LL*100000*mx*smx;
    }
};