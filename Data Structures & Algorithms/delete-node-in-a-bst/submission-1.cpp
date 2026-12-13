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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root) return root;

        if(key > root->val){ //Move Right
            root->right = deleteNode(root->right, key);
        }else if(key < root->val){ //Move Left
            root->left = deleteNode(root->left, key);
        }else{ //Key Found
            if(!root->left) return root->right; //key replaced with right
            if(!root->right) return root->left; //key replaced with left

            //If both exist then replace with the smallest in right ST
            TreeNode* curr = root->right;
            while(curr->left) curr=curr->left;

            root->val = curr->val; //change the key value
            root->right = deleteNode(root->right, root->val); //delete smallest
        }
        return root;
    }
};