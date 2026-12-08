class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0,i;
        for(i=0;i<n;i++) sum+=nums[i];
        long long pre=nums[0],min=INT_MAX,ind=-1;
        for(i=0;i<n;i++) {
            long long suff=sum-pre;
            long long avg_diff = abs(pre/(i+1)-suff/(n-i-1?n-i-1:1));
            cout<<pre<<" "<<suff<<" "<<avg_diff<<"\n";
            if(avg_diff==0) return i;
            else if(avg_diff<min) {
                min=avg_diff;
                ind=i;
            }
            if(i+1<n) pre=pre+nums[i+1];
        }
        return ind;
    }
};