/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        std::vector<int>* r = new std::vector<int>();

        treeToList(r,root);

        return *r;
    }

    void treeToList(vector<int>* r,TreeNode* branch) {
        if(branch==nullptr) return;
        if (branch->left != nullptr)
            treeToList(r,branch->left);
        r->push_back(branch->val);
        if (branch->right != nullptr)
            treeToList(r, branch->right);
    }
};