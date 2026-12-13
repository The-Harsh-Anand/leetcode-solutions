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
    TreeNode* fn(vector<int>& nums, int l, int r) {
        if(l>r) return NULL;
        int mi = l+(r-l)/2;
        TreeNode* root = new TreeNode(nums[mi]);
        root->left = fn(nums,l,mi-1);
        root->right = fn(nums,mi+1,r);
        return root;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return fn(nums,0,nums.size()-1);
    }
};