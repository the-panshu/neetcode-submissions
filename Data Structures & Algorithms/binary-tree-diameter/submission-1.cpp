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
    int dfs(TreeNode* root, int& ans){
        if(!root) return 0;

        int left = dfs(root->left, ans);
        int right = dfs(root->right, ans);

        //We have to find an instance where left & right height add up to give Maximum
        ans = max(ans, left+right); //Calculate the Diameter
        
        return 1 + max(left, right); //Gives you max. Height
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int ans=0;
        dfs(root, ans);
        return ans;
    }
};
