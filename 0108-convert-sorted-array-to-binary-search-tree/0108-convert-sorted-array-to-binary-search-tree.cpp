/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        int n=nums.size(),l=0,r=n-1;
        int mi = l+(r-l)/2;
        if(n==0) return NULL;
        TreeNode* root = new TreeNode(nums[mi]);
        if(n==1) return root;
        vector<int> lef(nums.begin(),nums.begin()+mi);
        vector<int> rig(nums.begin()+mi+1,nums.end());
        TreeNode* lt = sortedArrayToBST(lef);
        TreeNode* rt = sortedArrayToBST(rig);
        root->left = lt;
        root->right = rt;
        return root;
    }
};