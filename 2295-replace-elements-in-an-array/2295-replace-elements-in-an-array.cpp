class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int i,n=nums.size();
        vector<int> indhash(1000001,0);
        for(i=0;i<n;i++) {
            indhash[nums[i]]=i;
        }
        for(auto op:operations) {
            nums[indhash[op[0]]]=op[1];
            indhash[op[1]]=indhash[op[0]];
        }
        return nums;
    }
};