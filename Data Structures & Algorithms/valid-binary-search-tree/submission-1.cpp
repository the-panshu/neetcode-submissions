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
private:
    bool helper(TreeNode* node, long left, long right){
        if(!node)return true;
        if(!(left<node->val && right>node->val))return false;
        return helper(node->left,left,node->val) && helper(node->right,node->val,right);
    }
public:
    bool isValidBST(TreeNode* root){
        return helper(root, LONG_MIN, LONG_MAX);
    }
};
