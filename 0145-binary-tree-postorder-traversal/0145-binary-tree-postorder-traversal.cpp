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

    vector<int> c = {};
    vector<int> postorderTraversal(TreeNode* root) {
        postorderTraversalV(root);
        return c;
    }

    void postorderTraversalV(TreeNode* root){
        if(root==nullptr)return;
        if(root->left != nullptr) postorderTraversalV(root->left);
        if(root->right != nullptr) postorderTraversalV(root->right);
        c.push_back(root->val);
    }
};