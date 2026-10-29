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


    int minDepth(TreeNode* root) {
        if(root==nullptr) return 0;
        
        int l = minDepth(root->left);
        if(l==1) return 2;
        int r = minDepth(root->right);
        if(r==1) return 2;

        if(l==0) return r+1;
        if(r==0) return l+1;
        return (l>r?r:l)+1;
    }

};