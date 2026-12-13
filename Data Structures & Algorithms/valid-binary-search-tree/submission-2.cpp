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

// 1. Initially the root value can range between (-infinity, +infinity)
// 2. Then for the left ST value should range between (-infinity, root->val)
//    - Later that infinity turn into minimum value.
// 3. For the right SB value should range between (root->val, +infinity)
//    - Later that infinity turn into maximum value.


class Solution {
private: 
    bool helper(TreeNode* node, long left, long right){
        if(!node) return true;
        if(!(left<node->val && right>node->val)) return false;

        return helper(node->left, left, node->val) && helper(node->right, node->val, right);
    }
public:
    bool isValidBST(TreeNode* root) {
        return helper(root, LONG_MIN, LONG_MAX);
    }
};
