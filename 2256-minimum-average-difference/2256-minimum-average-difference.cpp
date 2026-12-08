class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size(),i;
        long suff=accumulate(nums.begin(),nums.end(),0LL);
        long pre=0,min_diff=INT_MAX,avg_diff,ind=-1;

        for(i=0;i<n;i++) {
            suff-=nums[i];
            pre+=nums[i];
            avg_diff = abs(pre/(i+1)-suff/(n-i-1?n-i-1:1));
            if(avg_diff==0) return i;
            else if(avg_diff<min_diff) {
                min_diff=avg_diff;
                ind=i;
            }
        }
        return ind;
    }
};