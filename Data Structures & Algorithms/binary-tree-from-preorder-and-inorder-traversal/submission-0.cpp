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
    TreeNode* buildTreeHelper(vector<int>& preorder, vector<int>& inorder, int start, int end, int &preIndex, unordered_map<int,int>& inMap) {
    if (start > end) return NULL;

    // Step 1: Pick current node from preorder
    int rootVal = preorder[preIndex++];
    TreeNode* root = new TreeNode(rootVal);

    // Step 2: Find root index in inorder
    int inIndex = inMap[rootVal];

    // Step 3: Build left and right subtrees
    root->left = buildTreeHelper(preorder, inorder, start, inIndex - 1, preIndex, inMap);
    root->right = buildTreeHelper(preorder, inorder, inIndex + 1, end, preIndex, inMap);

    return root;
}
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> inMap;
        for (int i = 0; i < inorder.size(); i++)
            inMap[inorder[i]] = i;  // store index of inorder elements

        int preIndex = 0;
        return buildTreeHelper(preorder, inorder, 0, inorder.size()-1, preIndex, inMap);
    }
};
